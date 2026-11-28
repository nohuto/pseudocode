/*
 * XREFs of ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ @ 0x1802A2C38
 * Callers:
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x18029E130 (-Close@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInputDialExperienceManager::UnregisterWindowMessageServiceEvents(CInputDialExperienceManager *this)
{
  unsigned int *Myfirst; // rbx
  unsigned int *Mylast; // rdi

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x5D5u,
    "UnregisterWindowMessageService");
  if ( this->_windowMessageService.ptr_ )
  {
    Myfirst = this->_windowMessageServiceCallbackCookies._Myfirst;
    Mylast = this->_windowMessageServiceCallbackCookies._Mylast;
    while ( Myfirst != Mylast )
      this->_windowMessageService.ptr_->Unregister(this->_windowMessageService.ptr_, *Myfirst++);
    this->_windowMessageServiceCallbackCookies._Mylast = this->_windowMessageServiceCallbackCookies._Myfirst;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_windowMessageService);
  }
  return 0LL;
}
