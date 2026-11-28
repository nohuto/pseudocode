/*
 * XREFs of ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ @ 0x1800EAA70
 * Callers:
 *     ?CanReceiveInput@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x1800600F0 (-CanReceiveInput@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ?SetPosition@CWin32ApplicationView@@UEAAJPEAUIApplicationViewPosition@@@Z @ 0x180060330 (-SetPosition@CWin32ApplicationView@@UEAAJPEAUIApplicationViewPosition@@@Z.c)
 *     ?GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009D3B0 (-GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ?GetExtendedFramePosition@CWin32ApplicationView@@UEAAJPEAUtagRECT@@@Z @ 0x18009D540 (-GetExtendedFramePosition@CWin32ApplicationView@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?v_SetCloak@CWin32ApplicationView@@EEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z @ 0x18009D8D0 (-v_SetCloak@CWin32ApplicationView@@EEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z.c)
 *     ?GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009DBC0 (-GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetVisibility@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009DCB0 (-GetVisibility@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ?GetThumbnailWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z @ 0x18009DD30 (-GetThumbnailWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetViewId@CWin32ApplicationView@@UEAAJPEAPEAG@Z @ 0x18009DD90 (-GetViewId@CWin32ApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?InitializeCloakType@CWin32ApplicationView@@AEAAJW4InitializeCloakTypeCaller@1@@Z @ 0x18009DE48 (-InitializeCloakType@CWin32ApplicationView@@AEAAJW4InitializeCloakTypeCaller@1@@Z.c)
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x1800E74C0 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 *     ?Invoke@?$ShellPositionerCallback@V_lambda_fac7afde47725998be053a309dc97ed4_@@@ShellPositionerHelpers@@UEAAJPEAUIBasicPositioner@@@Z @ 0x1800EA9D0 (-Invoke@-$ShellPositionerCallback@V_lambda_fac7afde47725998be053a309dc97ed4_@@@ShellPositionerHe.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CClassicWindowExternal::GetWindow(CClassicWindowExternal *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
}
