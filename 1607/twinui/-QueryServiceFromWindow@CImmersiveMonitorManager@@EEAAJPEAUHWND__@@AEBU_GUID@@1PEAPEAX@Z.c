/*
 * XREFs of ?QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A00
 * Callers:
 *     ?_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18007727C (-_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z.c)
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 *     ?PerformModeBasedCallouts@CApplicationManager@@UEAAXQEBUMODE_TRANSITION_INFORMATION@@@Z @ 0x18007CDC0 (-PerformModeBasedCallouts@CApplicationManager@@UEAAXQEBUMODE_TRANSITION_INFORMATION@@@Z.c)
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 *     ?GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009DBC0 (-GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetIntersectingMonitors@CClassicWindowManager@@UEAAJPEAUHWND__@@PEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@@Z @ 0x1800EFC60 (-GetIntersectingMonitors@CClassicWindowManager@@UEAAJPEAUHWND__@@PEAV-$CCoSimpleArray@V-$ComPtr@.c)
 *     _lambda_af154e0da4f5cefd6500f7ba4b7c8077_::operator() @ 0x180106AC8 (_lambda_af154e0da4f5cefd6500f7ba4b7c8077_--operator().c)
 * Callees:
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A90 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CImmersiveMonitorManager::QueryServiceFromWindow(
        CImmersiveMonitorManager *this,
        HWND hwnd,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  HMONITOR v8; // rcx
  int (*v9)(CImmersiveMonitorManager *__hidden, HMONITOR, const struct _GUID *, const struct _GUID *, void **); // rax

  *a5 = 0LL;
  v8 = MonitorFromWindow(hwnd, 0);
  if ( !v8 )
    return -2147023728;
  v9 = *(int (**)(CImmersiveMonitorManager *__hidden, HMONITOR, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)this + 72LL);
  if ( v9 == CImmersiveMonitorManager::QueryService )
    return CImmersiveMonitorManager::QueryService(this, v8, a3, a4, a5);
  else
    return ((__int64 (__fastcall *)(CImmersiveMonitorManager *, HMONITOR, const struct _GUID *, const struct _GUID *, void **))v9)(
             this,
             v8,
             a3,
             a4,
             a5);
}
