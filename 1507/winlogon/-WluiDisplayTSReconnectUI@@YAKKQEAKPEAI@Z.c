/*
 * XREFs of ?WluiDisplayTSReconnectUI@@YAKKQEAKPEAI@Z @ 0x1400589C4
 * Callers:
 *     WluiDisplayTSReconnectOptions @ 0x140058E5C (WluiDisplayTSReconnectOptions.c)
 * Callees:
 *     sub_140009FE0 @ 0x140009FE0 (sub_140009FE0.c)
 */

__int64 __fastcall WluiDisplayTSReconnectUI(int a1, unsigned int *const a2, unsigned int *a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v9; // [rsp+20h] [rbp-48h]

  v6 = 21;
  EnterCriticalSection(&stru_140078CC8);
  v7 = sub_140009FE0();
  LeaveCriticalSection(&stru_140078CC8);
  if ( v7 )
  {
    v9 = a1;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x10u, 0LL, Binding, v9, a2, a3).Pointer;
  }
  return v6;
}
