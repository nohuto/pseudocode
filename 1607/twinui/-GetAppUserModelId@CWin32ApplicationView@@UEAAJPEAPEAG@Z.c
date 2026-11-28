/*
 * XREFs of ?GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z @ 0x18009D510
 * Callers:
 *     ?_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18005E3B8 (-_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetViewForAppUserModelId@CApplicationViewManager@@UEAAJPEBGPEAPEAUIApplicationView@@@Z @ 0x18008A840 (-GetViewForAppUserModelId@CApplicationViewManager@@UEAAJPEBGPEAPEAUIApplicationView@@@Z.c)
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x18010FF30 (-Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW.c)
 *     ?ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180146330 (-ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180146760 (-ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?IsEqualByAppUserModelId@CWin32ApplicationView@@UEAAJPEBGPEAH@Z @ 0x1802BEDD0 (-IsEqualByAppUserModelId@CWin32ApplicationView@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWin32ApplicationView::GetAppUserModelId(CWin32ApplicationView *this, unsigned __int16 **a2)
{
  CClassicWindowExternal *v2; // rcx
  __int64 (__fastcall *v3)(CClassicWindowExternal *__hidden, unsigned __int16 **); // rax

  v2 = (CClassicWindowExternal *)*((_QWORD *)this + 21);
  v3 = *(__int64 (__fastcall **)(CClassicWindowExternal *__hidden, unsigned __int16 **))(*(_QWORD *)v2 + 32LL);
  if ( v3 == CClassicWindowExternal::GetAppUserModelId )
    return CClassicWindowExternal::GetAppUserModelId(v2, a2);
  else
    return v3(v2, a2);
}
