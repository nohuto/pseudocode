/*
 * XREFs of ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x18011FDDC
 * Callers:
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x180111C1C (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x180116C40 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x18011F680 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x180122920 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x180122FBC (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x180147A40 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180147D28 (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x180177648 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x1802579F4 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1802805A0 (-GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z @ 0x1802C5C90 (-CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1803D9538 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x1801200C8 (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SHLogicalToPhysicalDPIMetric(HWND a1, unsigned int a2, int *a3)
{
  unsigned int v6; // ebx
  int SystemMetrics; // eax
  int v8[6]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  if ( InitOnceExecuteOnce(&s_InitOnce, (PINIT_ONCE_FN)InitializeUserAPIs, 0LL, 0LL)
    && a1
    && (unsigned __int8)((__int64 (__fastcall *)(HWND))s_pfnIsChildWindowDpiMessageEnabled)(a1) )
  {
    v6 = ((__int64 (__fastcall *)(HWND))s_pfnGetWindowDPI)(a1);
  }
  else
  {
    ComputeSystemDPI(&v9, v8);
    v6 = v9;
  }
  if ( InitOnceExecuteOnce(&s_InitOnce, (PINIT_ONCE_FN)InitializeUserAPIs, 0LL, 0LL) )
    SystemMetrics = ((__int64 (__fastcall *)(_QWORD, _QWORD))s_pfnGetMetricsForDPI)(a2, v6);
  else
    SystemMetrics = GetSystemMetrics(a2);
  *a3 = SystemMetrics;
}
