/*
 * XREFs of TcpPartitionShift @ 0x1C00905BC
 * Callers:
 *     TcpRepartitionState @ 0x1C0090428 (TcpRepartitionState.c)
 *     TcpComputeSynRcvdLimit @ 0x1C0090534 (TcpComputeSynRcvdLimit.c)
 *     TcpStartPartitionModule @ 0x1C009E740 (TcpStartPartitionModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpPartitionShift()
{
  ULONG ActiveProcessorCount; // eax

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  return TcpPartitionShiftForProcessorCount(ActiveProcessorCount);
}
