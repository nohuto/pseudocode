/*
 * XREFs of ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x180284DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF134 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x1801E356C (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ @ 0x18028A700 (-UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::Close(CInputDialExperienceManager *this)
{
  unsigned int *Myend; // rdi

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alexperiencemanager.cpp",
    "na",
    0x2CBu,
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
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"internal\\onecoreuapshell\\private\\inc\\inputdialcommon.h",
      "na",
      0x191u,
      "InputDialDeviceObserver::TearDown");
  }
  SmartCookie::Unregister((SmartCookie *)&this->_applicationControllerWindowToInputSinkMap);
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease((Microsoft::WRL::ComPtr<CInputDialExperienceManager> *)&this->_lastKnowOnScreenRect);
  CInputDialExperienceManager::UnregisterWindowMessageServiceEvents((CInputDialExperienceManager *)((char *)this - 16));
  BYTE2(this->_lastKnowOnScreenRect.right) = 0;
  return 0LL;
}
