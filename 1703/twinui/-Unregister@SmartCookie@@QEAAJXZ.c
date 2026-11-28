/*
 * XREFs of ?Unregister@SmartCookie@@QEAAJXZ @ 0x180201D48
 * Callers:
 *     ?UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z @ 0x18006DB50 (-UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x1802003AC (--1SmartCookie@@QEAA@XZ.c)
 *     ?Unregister@FullscreenEventListener@@QEAAJXZ @ 0x180201D20 (-Unregister@FullscreenEventListener@@QEAAJXZ.c)
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180201E10 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x1802561E0 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x18026CB70 (-Hide@CSharePickerExperienceManager@@UEAAJXZ.c)
 *     ?UnsubscribeFromServices@JointResize@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802D5D00 (-UnsubscribeFromServices@JointResize@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803CB470 (-UnsubscribeFromServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@SurfaceHubPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180417C80 (-UnsubscribeFromServices@SurfaceHubPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Destroy@ScreenManager@@UEAAJXZ @ 0x180460890 (-Destroy@ScreenManager@@UEAAJXZ.c)
 *     ?BeginDragFromPlaceMode@WindowArrangementView@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x1804671C0 (-BeginDragFromPlaceMode@WindowArrangementView@@UEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z @ 0x180467F10 (-Hide@WindowArrangementView@@UEAAX_N@Z.c)
 *     ?SetSite@WindowArrangementView@@UEAAJPEAUIUnknown@@@Z @ 0x180469590 (-SetSite@WindowArrangementView@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Shutdown@VirtualDesktopAcessibility@@UEAAXXZ @ 0x180485F80 (-Shutdown@VirtualDesktopAcessibility@@UEAAXXZ.c)
 * Callees:
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180076A64 (-_Tidy@-$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SmartCookie::Unregister(SmartCookie *this)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  HRESULT v4; // eax
  _BOOL8 v5; // rdx
  unsigned int v6; // edi
  SmartCookie *v7; // rbx
  wil::details::ScopeExitFn<<lambda_3c6b3245d56e94aa13f25a05674a2632> > onExit; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> exitFunctor; // [rsp+50h] [rbp+8h] BYREF

  if ( !this->m_cookie )
    return 2147947423LL;
  exitFunctor.hState = (void **)this;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&onExit,
    &exitFunctor);
  LODWORD(exitFunctor.hState) = *(_DWORD *)(v2 + 112);
  v3 = *(_QWORD *)(v2 + 104);
  if ( !v3 )
    __fastfail(7u);
  v4 = (*(__int64 (__fastcall **)(__int64, SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> *))(*(_QWORD *)v3 + 16LL))(
         v3,
         &exitFunctor);
  v6 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x3Au, "shell\\inc\\smartcookie.h", v4);
  if ( onExit.m_shouldRun )
  {
    onExit.m_shouldRun = 0;
    v7 = onExit.m_exitFunctor.__this;
    onExit.m_exitFunctor.__this->m_cookie = 0;
    wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      &v7->m_unregisterFunction,
      v5);
    v7->m_unregisterFunction._Impl = 0LL;
  }
  return v6;
}
