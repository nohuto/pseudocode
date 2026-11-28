/*
 * XREFs of WluiSecureDisplayLocked @ 0x14005A93C
 * Callers:
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400031A0 (-WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     sub_14001A6A0 @ 0x14001A6A0 (sub_14001A6A0.c)
 */

__int64 __fastcall WluiSecureDisplayLocked(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v8; // ebx
  int v9; // edi
  int v11; // [rsp+38h] [rbp-30h]

  v8 = 21;
  EnterCriticalSection(&stru_140079C88);
  v9 = sub_14001A6A0();
  LeaveCriticalSection(&stru_140079C88);
  if ( v9 )
  {
    v11 = a4;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 1u, 0LL, Binding, a1, a2, a3, v11).Pointer;
  }
  return v8;
}
