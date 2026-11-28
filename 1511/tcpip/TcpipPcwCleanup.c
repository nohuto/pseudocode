/*
 * XREFs of TcpipPcwCleanup @ 0x1C01E0E70
 * Callers:
 *     DriverEntry @ 0x1C020CE28 (DriverEntry.c)
 *     TcpipPcwStartup @ 0x1C020D1A4 (TcpipPcwStartup.c)
 * Callees:
 *     <none>
 */

void TcpipPcwCleanup()
{
  if ( TcpipPcwRegisteredPerformanceDiagnosticsCounterSet )
  {
    PcwUnregister(TcpipPcwTcpipPerformanceDiagnosticsCounterSet);
    TcpipPcwRegisteredPerformanceDiagnosticsCounterSet = 0;
  }
  if ( TcpipPerfDiagCounters )
  {
    ExFreePoolWithTag(TcpipPerfDiagCounters, 0);
    TcpipPerfDiagCounters = 0LL;
  }
}
