/*
 * XREFs of TcpipPcwCleanup @ 0x1C021A7E0
 * Callers:
 *     TcpipPcwStartup @ 0x1C02464BC (TcpipPcwStartup.c)
 *     DriverEntry @ 0x1C02466B8 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void TcpipPcwCleanup()
{
  if ( byte_1C01F73C1 )
  {
    PcwUnregister(TcpipPcwGlobal);
    byte_1C01F73C1 = 0;
  }
  if ( byte_1C01F73C0 )
  {
    PcwUnregister(TcpipPcwPerCpu);
    byte_1C01F73C0 = 0;
  }
  if ( TcpipGlobalCounters )
  {
    ExFreePoolWithTag(TcpipGlobalCounters, 0);
    TcpipGlobalCounters = 0LL;
  }
}
