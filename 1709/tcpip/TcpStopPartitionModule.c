/*
 * XREFs of TcpStopPartitionModule @ 0x1C012AF90
 * Callers:
 *     <none>
 * Callees:
 *     TcpPartitionShiftForProcessorCount @ 0x1C00AD11C (TcpPartitionShiftForProcessorCount.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 *     TcpCleanupPartitionModule @ 0x1C012A0A8 (TcpCleanupPartitionModule.c)
 */

void TcpStopPartitionModule()
{
  ULONG MaximumProcessorCount; // eax
  unsigned __int8 v1; // al
  __int64 v2; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = TcpPartitionShiftForProcessorCount(MaximumProcessorCount);
  TcpCleanupPartitionModule(1 << v1);
  TcpStartedModules &= ~0x200000uLL;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MODULE_STOPPED, v2, L"PartitionModule");
}
