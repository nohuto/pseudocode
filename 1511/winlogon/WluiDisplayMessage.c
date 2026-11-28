/*
 * XREFs of WluiDisplayMessage @ 0x14005A2EC
 * Callers:
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14004E460 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 * Callees:
 *     sub_14001A6A0 @ 0x14001A6A0 (sub_14001A6A0.c)
 */

__int64 __fastcall WluiDisplayMessage(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int v8; // ebx
  int v9; // edi
  int v11; // [rsp+30h] [rbp-38h]

  v8 = 21;
  EnterCriticalSection(&stru_140079C88);
  v9 = sub_14001A6A0();
  LeaveCriticalSection(&stru_140079C88);
  if ( v9 )
  {
    v11 = a3;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 4u, 0LL, Binding, a1, a2, v11, a4).Pointer;
  }
  return v8;
}
