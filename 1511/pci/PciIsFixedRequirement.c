/*
 * XREFs of PciIsFixedRequirement @ 0x1C0007384
 * Callers:
 *     PciBridgeFilterRequirement @ 0x1C003C5D0 (PciBridgeFilterRequirement.c)
 *     PciIoArbiter_QueryArbitrate @ 0x1C003D330 (PciIoArbiter_QueryArbitrate.c)
 *     PciMemoryArbiter_QueryArbitrate @ 0x1C003D540 (PciMemoryArbiter_QueryArbitrate.c)
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x1C0046204 (PciArbitrateRequirementInsideBridgeWindow.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsFixedRequirement(struct _IO_RESOURCE_DESCRIPTOR *a1)
{
  ULONGLONG v1; // rcx
  ULONGLONG MaximumAddress; // [rsp+30h] [rbp+8h] BYREF
  ULONGLONG MinimumAddress; // [rsp+38h] [rbp+10h] BYREF

  return a1->Type
      && (v1 = RtlIoDecodeMemIoResource(a1, 0LL, &MinimumAddress, &MaximumAddress)) != 0
      && MaximumAddress - MinimumAddress + 1 == v1;
}
