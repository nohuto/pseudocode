/*
 * XREFs of WluiReportResult @ 0x14000C414
 * Callers:
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002DE0 (-WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140007BA0 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14003BCAC (-Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041B40 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x1400602E0 (-ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14000E440 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiReportResult(int a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6, _QWORD *a7, _DWORD *a8)
{
  unsigned int v11; // ebx
  int v12; // edi
  int v14; // [rsp+20h] [rbp-78h]
  int v15; // [rsp+28h] [rbp-70h]
  int v16; // [rsp+30h] [rbp-68h]

  *a7 = 0LL;
  *a8 = 0;
  v11 = 21;
  EnterCriticalSection(&stru_14008FF78);
  v12 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_14008FF78);
  if ( v12 )
  {
    v16 = a3;
    v15 = a2;
    v14 = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0xEu,
                           0LL,
                           Binding,
                           v14,
                           v15,
                           v16,
                           a4,
                           a5,
                           a6,
                           a7,
                           a8).Pointer;
  }
  return v11;
}
