/*
 * XREFs of OlmNotifyShutdown @ 0x1C0125F54
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C011D3CC (TcpActivateDelegatedTcb.c)
 *     TcpOffloadAbortRequestComplete @ 0x1C012F570 (TcpOffloadAbortRequestComplete.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C012F9B0 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadEventHandler @ 0x1C012FAC0 (TcpOffloadEventHandler.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmNotifyShutdown(KSPIN_LOCK *a1, KIRQL a2, int a3)
{
  KSPIN_LOCK v3; // r9
  int v4; // r10d

  v3 = a1[84];
  if ( !v3 )
    return 0LL;
  v4 = *(_DWORD *)(v3 + 80);
  if ( (v4 & 2) != 0 )
    return 0LL;
  *(_DWORD *)(v3 + 64) = a3;
  *(_DWORD *)(v3 + 80) = v4 | 0x800;
  KeReleaseSpinLock(a1, a2);
  return 2LL;
}
