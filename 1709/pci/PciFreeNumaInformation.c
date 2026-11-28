/*
 * XREFs of PciFreeNumaInformation @ 0x1C00510C0
 * Callers:
 *     PciGetNumaInformation @ 0x1C0041548 (PciGetNumaInformation.c)
 *     PciDriverUnload @ 0x1C0050F60 (PciDriverUnload.c)
 *     PciGetMessageAffinityMask @ 0x1C0051CB0 (PciGetMessageAffinityMask.c)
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
