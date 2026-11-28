/*
 * XREFs of ?WluiDisplayTSReconnectUI@@YAKKQEAKPEAI@Z @ 0x14005A068
 * Callers:
 *     WluiDisplayTSReconnectOptions @ 0x14005A580 (WluiDisplayTSReconnectOptions.c)
 * Callees:
 *     sub_14001A6A0 @ 0x14001A6A0 (sub_14001A6A0.c)
 */

__int64 __fastcall WluiDisplayTSReconnectUI(int a1, unsigned int *const a2, unsigned int *a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v9; // [rsp+20h] [rbp-48h]

  v6 = 21;
  EnterCriticalSection(&stru_140079C88);
  v7 = sub_14001A6A0();
  LeaveCriticalSection(&stru_140079C88);
  if ( v7 )
  {
    v9 = a1;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x11u, 0LL, Binding, v9, a2, a3).Pointer;
  }
  return v6;
}
