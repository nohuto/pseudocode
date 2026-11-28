/*
 * XREFs of TcpipPcwCleanup @ 0x1C01F1ED0
 * Callers:
 *     TcpipPcwStartup @ 0x1C021DA44 (TcpipPcwStartup.c)
 *     DriverEntry @ 0x1C021DBB0 (DriverEntry.c)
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
