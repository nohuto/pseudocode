/*
 * XREFs of TcpStopPartitionModule @ 0x1C0122770
 * Callers:
 *     <none>
 * Callees:
 *     TcpPartitionShiftForProcessorCount @ 0x1C0094CA8 (TcpPartitionShiftForProcessorCount.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 *     TcpCleanupPartitionModule @ 0x1C01219B4 (TcpCleanupPartitionModule.c)
 */

NTSTATUS TcpStopPartitionModule()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // rdx
  unsigned __int8 v2; // al
  __int64 v3; // rcx
  __int64 v4; // r8
  NTSTATUS result; // eax

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v2 = TcpPartitionShiftForProcessorCount(MaximumProcessorCount, v1);
  TcpCleanupPartitionModule(1 << v2);
  result = _InterlockedExchangeAdd(&TcpStartedModules, 0xFFE00000);
  if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    return Template_z(v3, &TCPIP_MODULE_STOPPED, v4, L"PartitionModule");
  return result;
}
