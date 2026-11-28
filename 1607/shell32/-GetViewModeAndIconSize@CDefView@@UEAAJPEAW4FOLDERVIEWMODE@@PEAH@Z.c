/*
 * XREFs of ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1800B52D0
 * Callers:
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x1800CC634 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x180119B50 (-_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180078028 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18007811C (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x18008659C (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::GetViewModeAndIconSize(CDefView *this, enum FOLDERVIEWMODE *a2, int *a3)
{
  int LogicalImageSize; // eax

  *a2 = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 162));
  LogicalImageSize = IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 162));
  *a3 = GetDPIAdjustedLogicalSize(*((HWND *)this + 77), LogicalImageSize, 1);
  return 0LL;
}
