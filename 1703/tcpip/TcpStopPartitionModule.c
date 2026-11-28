/*
 * XREFs of TcpStopPartitionModule @ 0x1C0128080
 * Callers:
 *     <none>
 * Callees:
 *     TcpPartitionShiftForProcessorCount @ 0x1C0098D54 (TcpPartitionShiftForProcessorCount.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 *     TcpCleanupPartitionModule @ 0x1C012716C (TcpCleanupPartitionModule.c)
 */

NTSTATUS TcpStopPartitionModule()
{
  ULONG MaximumProcessorCount; // eax
  unsigned __int8 v1; // al
  __int64 v2; // rcx
  __int64 v3; // r8
  NTSTATUS result; // eax

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = TcpPartitionShiftForProcessorCount(MaximumProcessorCount);
  TcpCleanupPartitionModule(1 << v1);
  result = _InterlockedExchangeAdd(&TcpStartedModules, 0xFFE00000);
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    return Template_z(v2, &TCPIP_MODULE_STOPPED, v3, L"PartitionModule");
  return result;
}
