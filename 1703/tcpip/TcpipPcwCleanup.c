/*
 * XREFs of TcpipPcwCleanup @ 0x1C0207540
 * Callers:
 *     DriverEntry @ 0x1C023286C (DriverEntry.c)
 *     TcpipPcwStartup @ 0x1C0232BDC (TcpipPcwStartup.c)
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
