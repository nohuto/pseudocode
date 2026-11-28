/*
 * XREFs of TcpCanEnableLoopbackFastPath @ 0x1C00B5800
 * Callers:
 *     TcpProcessConnectCompleteLoopback @ 0x1C00B5668 (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     InetInspectOffload @ 0x1C00B58C0 (InetInspectOffload.c)
 */

char __fastcall TcpCanEnableLoopbackFastPath(unsigned __int16 *SpinLock, int *a2)
{
  char v4; // bp
  int v5; // r8d
  int v6; // eax

  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v4 = 1;
  v6 = InetInspectOffload(
         *((_QWORD *)SpinLock + 83),
         *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
         v5,
         SpinLock[56],
         SpinLock[57],
         *((_QWORD *)SpinLock + 3),
         *((_QWORD *)SpinLock + 85),
         0,
         1,
         0,
         0);
  *a2 = v6;
  if ( v6 < 0 || (SpinLock[302] & 4) == 0 || (SpinLock[301] & 0x20) != 0 )
    v4 = 0;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  return v4;
}
