/*
 * XREFs of ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@PEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x14004CC14
 * Callers:
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400405D0 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiReportResult @ 0x140009970 (WluiReportResult.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004C910 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

__int64 __fastcall ReportResult(__int64 a1, int a2, _QWORD *a3, _DWORD *a4)
{
  *a4 = 0;
  if ( (unsigned int)IsNoLogonUIMode((struct _WLSM_GLOBAL_CONTEXT *)a1) )
    return 0LL;
  else
    return WluiReportResult(a2, *(_DWORD *)(a1 + 44), *(_DWORD *)(a1 + 48), a3, (__int64)a4);
}
