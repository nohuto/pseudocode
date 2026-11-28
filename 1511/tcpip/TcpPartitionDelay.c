/*
 * XREFs of TcpPartitionDelay @ 0x1C012C6D0
 * Callers:
 *     TcpInsertTcb @ 0x1C0009390 (TcpInsertTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0032DD0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0059590 (TcpLastAckToClosedStateTcb.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpRemoveTcb @ 0x1C005C2C4 (TcpRemoveTcb.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C00BA914 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpCountSynRcvdInPartition @ 0x1C0118AE0 (TcpCountSynRcvdInPartition.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C0121DC4 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C0121F38 (TcpRepartitionTcbHashTable.c)
 *     TcpShutdownSynTcb @ 0x1C0123C28 (TcpShutdownSynTcb.c)
 * Callees:
 *     TcpScheduleFlushDelay @ 0x1C0054688 (TcpScheduleFlushDelay.c)
 */

PVOID __fastcall TcpPartitionDelay(__int64 a1)
{
  PVOID result; // rax
  unsigned int LockArray_high; // r9d
  _QWORD *v3; // rdx
  char *v4; // r8
  unsigned __int64 v5; // rcx

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 112) )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v3 = (_QWORD *)(a1 + 48);
    v4 = (char *)qword_1C01BEEE0;
    *(_BYTE *)(a1 + 112) = 1;
    v5 = (unsigned __int64)LockArray_high << 6;
    *v3 = 0LL;
    if ( *(_QWORD *)&v4[v5 + 24] )
      **(_QWORD **)&v4[v5 + 32] = v3;
    else
      *(_QWORD *)&v4[v5 + 24] = v3;
    *(_QWORD *)&v4[v5 + 32] = v3;
    return TcpScheduleFlushDelay(LockArray_high);
  }
  return result;
}
