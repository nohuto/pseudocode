/*
 * XREFs of ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800317E0
 * Callers:
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x180030F00 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x180088398 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18008D1A8 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x1800DF9D4 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1800E2EF8 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F1880 (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800F21C0 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801C1160 (-GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z @ 0x1802161A0 (-CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x18034A180 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18034CFF0 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SHLogicalToPhysicalDPIMetric(HWND a1, unsigned int a2, int *a3)
{
  __int64 v6; // rax
  HDC DC; // rax
  HDC v8; // rbx
  unsigned int DeviceCaps; // edi
  int SystemMetrics; // eax

  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && a1
    && (v6 = ((__int64 (__fastcall *)(HWND))s_pfnGetWindowDpiAwarenessContext)(a1),
        (unsigned int)((__int64 (__fastcall *)(__int64, __int64))s_pfnAreDpiAwarenessContextsEqual)(v6, -4LL)) )
  {
    DeviceCaps = ((__int64 (__fastcall *)(HWND))s_pfnGetDpiForWindow)(a1);
  }
  else
  {
    DC = GetDC(0LL);
    v8 = DC;
    if ( DC )
    {
      DeviceCaps = GetDeviceCaps(DC, 88);
      GetDeviceCaps(v8, 90);
      ReleaseDC(0LL, v8);
    }
    else
    {
      DeviceCaps = 96;
    }
  }
  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL) )
    SystemMetrics = ((__int64 (__fastcall *)(_QWORD, _QWORD))s_pfnGetSystemMetricsForDpi)(a2, DeviceCaps);
  else
    SystemMetrics = GetSystemMetrics(a2);
  *a3 = SystemMetrics;
}
