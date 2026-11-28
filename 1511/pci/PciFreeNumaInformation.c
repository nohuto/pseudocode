/*
 * XREFs of PciFreeNumaInformation @ 0x1C004B3EC
 * Callers:
 *     PciGetNumaInformation @ 0x1C0039E24 (PciGetNumaInformation.c)
 *     PciDriverUnload @ 0x1C004B2A0 (PciDriverUnload.c)
 *     PciGetMessageAffinityMask @ 0x1C004BF08 (PciGetMessageAffinityMask.c)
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
