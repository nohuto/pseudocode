/*
 * XREFs of PciRequirementInsideWindow @ 0x1C00464E8
 * Callers:
 *     PciIoArbiter_QueryArbitrate @ 0x1C003D330 (PciIoArbiter_QueryArbitrate.c)
 *     PciMemoryArbiter_QueryArbitrate @ 0x1C003D540 (PciMemoryArbiter_QueryArbitrate.c)
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x1C0046204 (PciArbitrateRequirementInsideBridgeWindow.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciRequirementInsideWindow(struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a1, __int64 a2)
{
  ULONGLONG v4; // rcx
  ULONGLONG Start; // [rsp+30h] [rbp+8h] BYREF

  return (a1->Type == 1 || a1->Type == 3 || a1->Type == 7)
      && (v4 = RtlCmDecodeMemIoResource(a1, &Start)) != 0
      && Start <= *(_QWORD *)(a2 + 16)
      && v4 + Start - 1 >= *(_QWORD *)(a2 + 24);
}
