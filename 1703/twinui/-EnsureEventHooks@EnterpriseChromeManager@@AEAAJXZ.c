/*
 * XREFs of ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ @ 0x180256348
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x1802567AC (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 * Callees:
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x180256308 (-DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ.c)
 */

__int64 __fastcall EnterpriseChromeManager::EnsureEventHooks(EnterpriseChromeManager *this)
{
  unsigned int v1; // edi
  DWORD *v2; // rsi
  __int64 v3; // r8
  HWINEVENTHOOK *v4; // rbx
  HWINEVENTHOOK v5; // rax
  bool m_shouldRun; // al
  unsigned int v7; // ebx
  wil::details::ScopeExitFn<<lambda_66e3497863b3d5df9699ea87c3cd0e44> > cleanup; // [rsp+40h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> v11; // [rsp+60h] [rbp+8h] BYREF

  v11.hState = (void **)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > > >,0,0>::IEnterpriseChromeManager::IUnknown::__vftable;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&cleanup,
    &v11);
  v1 = 0;
  v2 = (DWORD *)g_events;
  v4 = (HWINEVENTHOOK *)(v3 + 328);
  while ( 1 )
  {
    if ( !*v4 )
    {
      v5 = SetWinEventHook(*v2, *v2, 0LL, g_winEventProc, 0, 0, 1u);
      *v4 = v5;
      if ( !v5 )
        break;
    }
    ++v1;
    ++v4;
    ++v2;
    if ( v1 >= 3 )
    {
      m_shouldRun = 0;
      v7 = 0;
      goto LABEL_6;
    }
  }
  v7 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x10Du,
    "shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
    -2147024882);
  m_shouldRun = cleanup.m_shouldRun;
LABEL_6:
  if ( m_shouldRun )
    EnterpriseChromeManager::DestroyEventHooks(cleanup.m_exitFunctor.__this);
  return v7;
}
