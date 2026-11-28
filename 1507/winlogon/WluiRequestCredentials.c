/*
 * XREFs of WluiRequestCredentials @ 0x140009B74
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001B10 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x140024FAC (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140038014 (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     sub_140009FE0 @ 0x140009FE0 (sub_140009FE0.c)
 */

__int64 __fastcall WluiRequestCredentials(int a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // ebx
  int v9; // edi
  int v11; // [rsp+20h] [rbp-58h]
  int v12; // [rsp+28h] [rbp-50h]

  v8 = 21;
  EnterCriticalSection(&stru_140078CC8);
  v9 = sub_140009FE0();
  LeaveCriticalSection(&stru_140078CC8);
  if ( v9 )
  {
    v12 = a2;
    v11 = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0xEu,
                           0LL,
                           Binding,
                           v11,
                           v12,
                           0LL,
                           a4,
                           a5).Pointer;
  }
  return v8;
}
