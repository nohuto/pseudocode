/*
 * XREFs of TcpStopPartitionModule @ 0x1C0128BB0
 * Callers:
 *     <none>
 * Callees:
 *     TcpPartitionShiftForProcessorCount @ 0x1C00905D8 (TcpPartitionShiftForProcessorCount.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 *     TcpCleanupPartitionModule @ 0x1C0127DAC (TcpCleanupPartitionModule.c)
 */

void TcpStopPartitionModule()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned __int8 v4; // al
  __int64 v5; // rcx
  __int64 v6; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v4 = TcpPartitionShiftForProcessorCount(MaximumProcessorCount, v1, v2, v3);
  TcpCleanupPartitionModule(1 << v4);
  TcpStartedModules &= ~0x200000uLL;
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    Template_z(v5, &TCPIP_MODULE_STOPPED, v6, L"PartitionModule");
}
