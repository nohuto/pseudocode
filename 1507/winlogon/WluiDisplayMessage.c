/*
 * XREFs of WluiDisplayMessage @ 0x140058BC8
 * Callers:
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14004CF20 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 * Callees:
 *     sub_140009FE0 @ 0x140009FE0 (sub_140009FE0.c)
 */

__int64 __fastcall WluiDisplayMessage(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int v8; // ebx
  int v9; // edi
  int v11; // [rsp+30h] [rbp-38h]

  v8 = 21;
  EnterCriticalSection(&stru_140078CC8);
  v9 = sub_140009FE0();
  LeaveCriticalSection(&stru_140078CC8);
  if ( v9 )
  {
    v11 = a3;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 4u, 0LL, Binding, a1, a2, v11, a4).Pointer;
  }
  return v8;
}
