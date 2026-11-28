/*
 * XREFs of ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x18029E130
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C927C (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ @ 0x1802A2C38 (-UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::Close(CInputDialExperienceManager *this)
{
  unsigned int *Myend; // rdi

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x291u,
    "Close");
  if ( this->_sessionIdleDetectorCookie )
  {
    ((void (__fastcall *)(IImmersiveSessionIdleDetector *))this->_sessionIdleDetector.ptr_->Register)(this->_sessionIdleDetector.ptr_);
    this->_sessionIdleDetectorCookie = 0;
  }
  Myend = this->_windowMessageServiceCallbackCookies._Myend;
  if ( Myend )
  {
    if ( *((_QWORD *)Myend + 1) )
    {
      DevCloseObjectQuery();
      *((_QWORD *)Myend + 1) = 0LL;
    }
    InputDial::InputDialTraceProvider::Info(
      "internal\\shell\\private\\inc\\inputdialcommon.h",
      "na",
      0x184u,
      "InputDialDeviceObserver::TearDown");
  }
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease((Microsoft::WRL::ComPtr<CInputDialExperienceManager> *)&this->_lastKnowOnScreenRect);
  CInputDialExperienceManager::UnregisterWindowMessageServiceEvents((CInputDialExperienceManager *)((char *)this - 16));
  BYTE2(this->_lastKnowOnScreenRect.right) = 0;
  return 0LL;
}
