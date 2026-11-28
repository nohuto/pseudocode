/*
 * XREFs of ??1AutoDefer@DirectUI@@QEAA@XZ @ 0x1802BB750
 * Callers:
 *     _AppCrashUI::ConfigureCrashText_::_1_::dtor$0 @ 0x180367722 (_AppCrashUI--ConfigureCrashText_--_1_--dtor$0.c)
 *     _CSplashScreenUIController::_UpdateImage_::_1_::dtor$0 @ 0x18040B8B6 (_CSplashScreenUIController--_UpdateImage_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::AutoDefer::~AutoDefer(DirectUI::AutoDefer *this)
{
  unsigned int dwCookie; // edx

  dwCookie = this->_dwCookie;
  if ( dwCookie )
  {
    DirectUI::Element::EndDefer(this->_pElement, dwCookie);
    this->_dwCookie = 0;
  }
}
