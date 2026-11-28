/*
 * XREFs of WluiDisplayRequestCredentialsError @ 0x14005A3C8
 * Callers:
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x1400387A0 (-Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003E0A0 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400418C0 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     sub_14001A6A0 @ 0x14001A6A0 (sub_14001A6A0.c)
 */

__int64 __fastcall WluiDisplayRequestCredentialsError(int a1, int a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  unsigned int v10; // ebx
  int v11; // edi
  int v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+28h] [rbp-50h]

  v10 = 21;
  EnterCriticalSection(&stru_140079C88);
  v11 = sub_14001A6A0();
  LeaveCriticalSection(&stru_140079C88);
  if ( v11 )
  {
    v14 = a2;
    v13 = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           5u,
                           0LL,
                           Binding,
                           v13,
                           v14,
                           a3,
                           a4,
                           a5,
                           a6).Pointer;
  }
  return v10;
}
