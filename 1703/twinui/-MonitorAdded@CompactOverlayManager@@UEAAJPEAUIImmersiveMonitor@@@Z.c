/*
 * XREFs of ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180200B80
 * Callers:
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180200620 (-DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     SHIsSameObject @ 0x18000AE84 (SHIsSameObject.c)
 *     wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x180011D7C (wil--ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18006DD50 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18006DDC8 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18020057C (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::MonitorAdded(CompactOverlayManager *this, IImmersiveMonitor *monitor)
{
  _QWORD *v4; // rsi
  _QWORD *i; // rbx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  SttExperienceManager::put_DesiredPosition::__l2::<lambda_336d2229fc27e1256820ac0c9c9ae072> exitFunctor; // [rsp+28h] [rbp-28h] BYREF
  wil::details::ScopeExitFn<<lambda_da2d1701511e9dd4d7d1a10de39a46a6> > revertFullscreenListener; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  IImmersiveMonitor *v13; // [rsp+78h] [rbp+28h] BYREF

  v13 = monitor;
  if ( !*(_DWORD *)&this->m_monitorNotificationCookie.m_unregisterFunction._Space._Buffer[40] )
    return 0LL;
  v4 = *(_QWORD **)&this->m_visibleLauncher;
  for ( i = (_QWORD *)*v4; i != v4 && !(unsigned int)SHIsSameObject(*(IUnknown **)(i[2] + 32LL), monitor); i = (_QWORD *)*i )
    ;
  if ( i != *(_QWORD **)&this->m_visibleLauncher
    || (int)CompactOverlayManager::RegisterFullscreenListenersForMonitor(
              (CompactOverlayManager *)((char *)this - 72),
              v13) < 0 )
  {
    return 0LL;
  }
  exitFunctor.__this = (SttExperienceManager *const)&this[-1].m_currentFullscreenMonitors._List._Mysize;
  exitFunctor.initialPosition = (Windows::Gaming::UI::GameChatOverlayPosition *)&v13;
  wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___(
    (wil::details::ScopeExitFn<<lambda_336d2229fc27e1256820ac0c9c9ae072> > *)&revertFullscreenListener,
    &exitFunctor);
  v6 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 72));
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, IImmersiveMonitor *))(*(_QWORD *)this->_rgPublish._parrayT
                                                                                                 + 112LL))(
           this->_rgPublish._parrayT,
           v13);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 465;
      goto LABEL_12;
    }
    revertFullscreenListener.m_shouldRun = 0;
    return 0LL;
  }
  v8 = 464;
LABEL_12:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    v6);
  if ( revertFullscreenListener.m_shouldRun )
  {
    revertFullscreenListener.m_shouldRun = 0;
    CompactOverlayManager::ClearFullscreenListenerForMonitor(
      revertFullscreenListener.m_exitFunctor.__this,
      *revertFullscreenListener.m_exitFunctor.monitor);
  }
  return v7;
}
