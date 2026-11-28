/*
 * XREFs of IPsecInitS2STunnelInterfaceTable @ 0x1C00ADAE0
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x1C0223B08 (IPSecInitializeTunnelModule.c)
 * Callees:
 *     WfpCreateFastRWLock @ 0x1C00B05D8 (WfpCreateFastRWLock.c)
 *     WfpHashtableCreate @ 0x1C00B0620 (WfpHashtableCreate.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     WfpHashtableDestroy @ 0x1C0164C80 (WfpHashtableDestroy.c)
 */

__int64 IPsecInitS2STunnelInterfaceTable()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate(&gIPsecS2STunnelInterfaceTable);
  if ( FastRWLock )
    goto LABEL_6;
  FastRWLock = WfpCreateFastRWLock(&gIPsecS2STunnelInterfaceTableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gIPsecS2STunnelInterfaceTable);
LABEL_6:
    WfpReportErrorIPSec(FastRWLock, "IPsecInitS2STunnelInterfaceTable");
    return FastRWLock;
  }
  gIPsecS2STunnelInterfaceTableInit = 1;
  return FastRWLock;
}
