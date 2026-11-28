/*
 * XREFs of TcpLastAckToClosedStateTcb @ 0x1C011DEA0
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C011BB20 (TcpActivateDelegatedTcb.c)
 *     TcpFinAcknowledged @ 0x1C01303E4 (TcpFinAcknowledged.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpRemoveTcb @ 0x1C00BC86C (TcpRemoveTcb.c)
 *     TcpRemoveTcbTuple @ 0x1C00BCAC0 (TcpRemoveTcbTuple.c)
 *     TcpInvokeCcb @ 0x1C00BCB50 (TcpInvokeCcb.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qqqp @ 0x1C0122610 (Template_qqqp.c)
 */

__int64 __fastcall TcpLastAckToClosedStateTcb(__int64 a1)
{
  int v2; // edx
  int v3; // ecx
  int v4; // r9d
  __int64 *v5; // rbx
  __int64 result; // rax
  unsigned __int64 v7; // rdx
  int v8; // [rsp+28h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v10[2]; // [rsp+58h] [rbp-20h] BYREF

  TcpInvokeCcb(
    *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
    10,
    1,
    **(_QWORD **)(a1 + 24),
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
    *(_WORD *)(a1 + 112),
    *(_WORD *)(a1 + 114),
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v3 = 512, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
      {
        v4 = *(_DWORD *)(a1 + 108);
        v10[1] = 0LL;
        v8 = *(_DWORD *)(a1 + 128);
        v10[0] = a1;
        Template_qqqp(v3, v2, (unsigned int)v10, v4, 0, v8, a1);
      }
    }
  }
  *(_DWORD *)(a1 + 108) = 0;
  TcpRemoveTcb(a1, 0LL, 1);
  v5 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 56), &LockHandle);
  TcpRemoveTcb(a1, v5, 0);
  TcpRemoveTcbTuple(a1, (__int64)v5);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  result = *(_QWORD *)(a1 + 16);
  v7 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  --*(_DWORD *)(v7 + *(_QWORD *)(result + 128) + 52);
  return result;
}
