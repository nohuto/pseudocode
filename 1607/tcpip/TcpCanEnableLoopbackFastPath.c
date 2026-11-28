/*
 * XREFs of TcpCanEnableLoopbackFastPath @ 0x1C00B6FB8
 * Callers:
 *     TcpProcessConnectCompleteLoopback @ 0x1C00B6E20 (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     InetInspectOffload @ 0x1C00B7064 (InetInspectOffload.c)
 */

char __fastcall TcpCanEnableLoopbackFastPath(unsigned __int16 *SpinLock, int *a2)
{
  char v4; // bp
  int v5; // r8d
  int v6; // eax

  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v4 = 1;
  v6 = InetInspectOffload(
         *((_QWORD *)SpinLock + 80),
         *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
         v5,
         SpinLock[56],
         SpinLock[57],
         *((_QWORD *)SpinLock + 3),
         *((_QWORD *)SpinLock + 82),
         0,
         1,
         0LL,
         0);
  *a2 = v6;
  if ( v6 < 0 || (*((_BYTE *)SpinLock + 579) & 4) == 0 || (*((_BYTE *)SpinLock + 577) & 0x20) != 0 )
    v4 = 0;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  return v4;
}
