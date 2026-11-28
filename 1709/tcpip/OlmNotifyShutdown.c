/*
 * XREFs of OlmNotifyShutdown @ 0x1C012C350
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C0123320 (TcpActivateDelegatedTcb.c)
 *     TcpOffloadAbortRequestComplete @ 0x1C0133FE0 (TcpOffloadAbortRequestComplete.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C0134430 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadEventHandler @ 0x1C0134550 (TcpOffloadEventHandler.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmNotifyShutdown(KSPIN_LOCK *a1, KIRQL a2, int a3)
{
  KSPIN_LOCK v3; // r9
  int v4; // r10d

  v3 = a1[87];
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
