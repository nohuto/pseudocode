/*
 * XREFs of ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x180094728
 * Callers:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x180067D84 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18006D2B0 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x180093FA0 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x1800DB710 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1800DFF08 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F2310 (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800F2E80 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801C16A0 (-GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z @ 0x180216D80 (-CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x180348790 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18034B590 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SHLogicalToPhysicalDPIMetric(HWND a1, unsigned int a2, int *a3)
{
  __int64 v6; // rax
  unsigned int DeviceCaps; // edi
  int SystemMetrics; // eax
  HDC DC; // rax
  HDC v10; // rbx

  if ( InitOnceExecuteOnce(&s_InitOnce, (PINIT_ONCE_FN)InitializeUserAPIs, 0LL, 0LL)
    && a1
    && (v6 = ((__int64 (__fastcall *)(HWND))s_pfnGetWindowDpiAwarenessContext)(a1),
        (unsigned int)((__int64 (__fastcall *)(__int64, __int64))s_pfnAreDpiAwarenessContextsEqual)(v6, -4LL)) )
  {
    DeviceCaps = ((__int64 (__fastcall *)(HWND))s_pfnGetDpiForWindow)(a1);
  }
  else
  {
    DC = GetDC(0LL);
    v10 = DC;
    if ( DC )
    {
      DeviceCaps = GetDeviceCaps(DC, 88);
      GetDeviceCaps(v10, 90);
      ReleaseDC(0LL, v10);
    }
    else
    {
      DeviceCaps = 96;
    }
  }
  if ( InitOnceExecuteOnce(&s_InitOnce, (PINIT_ONCE_FN)InitializeUserAPIs, 0LL, 0LL) )
    SystemMetrics = ((__int64 (__fastcall *)(_QWORD, _QWORD))s_pfnGetSystemMetricsForDpi)(a2, DeviceCaps);
  else
    SystemMetrics = GetSystemMetrics(a2);
  *a3 = SystemMetrics;
}
