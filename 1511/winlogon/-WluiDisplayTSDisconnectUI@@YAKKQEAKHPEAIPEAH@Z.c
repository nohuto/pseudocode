/*
 * XREFs of ?WluiDisplayTSDisconnectUI@@YAKKQEAKHPEAIPEAH@Z @ 0x140059F80
 * Callers:
 *     ?WluiDisplayTSDisconnectOptionsList@@YAKKQEAKKPEAK1@Z @ 0x140059DE8 (-WluiDisplayTSDisconnectOptionsList@@YAKKQEAKKPEAK1@Z.c)
 * Callees:
 *     sub_14001A6A0 @ 0x14001A6A0 (sub_14001A6A0.c)
 */

__int64 __fastcall WluiDisplayTSDisconnectUI(int a1, unsigned int *const a2, int a3, unsigned int *a4, int *a5)
{
  unsigned int v9; // ebx
  int v10; // edi
  int v12; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+30h] [rbp-48h]

  v9 = 21;
  EnterCriticalSection(&stru_140079C88);
  v10 = sub_14001A6A0();
  LeaveCriticalSection(&stru_140079C88);
  if ( v10 )
  {
    v13 = a3;
    v12 = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0x10u,
                           0LL,
                           Binding,
                           v12,
                           a2,
                           v13,
                           a4,
                           a5).Pointer;
  }
  return v9;
}
