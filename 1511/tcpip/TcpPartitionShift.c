/*
 * XREFs of TcpPartitionShift @ 0x1C0094C8C
 * Callers:
 *     TcpRepartitionState @ 0x1C0091DF8 (TcpRepartitionState.c)
 *     TcpStartPartitionModule @ 0x1C0094580 (TcpStartPartitionModule.c)
 *     TcpComputeSynRcvdLimit @ 0x1C0094C34 (TcpComputeSynRcvdLimit.c)
 * Callees:
 *     <none>
 */

__int64 TcpPartitionShift()
{
  ULONG ActiveProcessorCount; // eax

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  return TcpPartitionShiftForProcessorCount(ActiveProcessorCount);
}
