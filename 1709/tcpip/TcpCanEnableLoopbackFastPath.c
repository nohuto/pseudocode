/*
 * XREFs of TcpCanEnableLoopbackFastPath @ 0x1C00A79F4
 * Callers:
 *     TcpProcessConnectCompleteLoopback @ 0x1C00A785C (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     InetInspectOffload @ 0x1C00A7AB0 (InetInspectOffload.c)
 */

char __fastcall TcpCanEnableLoopbackFastPath(PKSPIN_LOCK SpinLock, int *a2)
{
  char v4; // bp
  int v5; // eax

  KeAcquireSpinLockAtDpcLevel(SpinLock);
  v4 = 1;
  v5 = InetInspectOffload(SpinLock, SpinLock[83], *(unsigned __int16 *)(SpinLock[2] + 24));
  *a2 = v5;
  if ( v5 < 0 || (*((_BYTE *)SpinLock + 604) & 8) == 0 || (*((_BYTE *)SpinLock + 602) & 0x20) != 0 )
    v4 = 0;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  return v4;
}
