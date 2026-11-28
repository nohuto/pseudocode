/*
 * XREFs of PciFreeNumaInformation @ 0x1C004C040
 * Callers:
 *     PciGetNumaInformation @ 0x1C003B298 (PciGetNumaInformation.c)
 *     PciDriverUnload @ 0x1C004BEF0 (PciDriverUnload.c)
 *     PciGetMessageAffinityMask @ 0x1C004CB58 (PciGetMessageAffinityMask.c)
 * Callees:
 *     <none>
 */

void PciFreeNumaInformation()
{
  LODWORD(PciNumaNodeCount) = 0;
  PciGroupZeroNumaNodeCount = 0;
  PciProcessorCount = 0;
  if ( PciNumaNodesProcessorMask )
  {
    ExFreePoolWithTag(PciNumaNodesProcessorMask, 0x42696350u);
    PciNumaNodesProcessorMask = 0LL;
  }
  if ( PciRoundRobinCurrentProcessor )
  {
    ExFreePoolWithTag(PciRoundRobinCurrentProcessor, 0x42696350u);
    PciRoundRobinCurrentProcessor = 0LL;
  }
}
