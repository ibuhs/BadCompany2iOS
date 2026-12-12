// Windowed macOS host for the same translated code, for testing without a phone.

#include <rex/app/title_app.h>

#include "generated/default/bfbc2_init.h"
#include "renderer_options.h"

void StartInputScript();  // input_script.cpp

class Bfbc2App : public rex::app::TitleApp {
 public:
  Bfbc2App() : TitleApp("bfbc2", kPPCImageConfig) {
    bfbc2::PreferSynchronousShaderCompilation();
  }

 protected:
  rex::Result<void> OnTitleLaunch(rex::kernel::TitleRuntime& title) override {
    StartInputScript();
    return TitleApp::OnTitleLaunch(title);
  }
};

REX_TITLE_APP(Bfbc2App)
