/*
 * XREFs of ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180077DE0
 * Callers:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800735FC (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1803007D4 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x18030B944 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::WorkAreaChanged(
        ModalWindowExperienceManager *this,
        unsigned int __formal,
        const tagRECT *a3)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  wchar_t *m_ptr; // rdi
  wchar_t *i; // rbx
  HRESULT v8; // eax
  std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > it; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (_RTL_CRITICAL_SECTION *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IHolographicViewTransitionNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0>;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IHolographicViewTransitionNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0>);
  m_ptr = this->m_experienceID.m_ptr;
  for ( i = *(wchar_t **)m_ptr; i != m_ptr; i = *(wchar_t **)i )
  {
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&it.second,
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)(i + 12));
    if ( it.second._Ptr->windowingBehavior == Fullscreen )
    {
      v8 = ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(
             (ModalWindowExperienceManager *)((char *)this - 120),
             it.second._Ptr->appFrameWrapper.ptr_,
             None);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x487u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v8);
    }
    if ( it.second._Rep )
      std::_Ref_count_base::_Decref(it.second._Rep);
  }
  if ( v4 )
    LeaveCriticalSection(v4);
  return 0LL;
}
