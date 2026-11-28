/*
 * XREFs of NullResourceRequirement @ 0x1C0001594
 * Callers:
 *     PciBuildRequirementsList @ 0x1C0032380 (PciBuildRequirementsList.c)
 *     PciGetInterruptRequirement @ 0x1C0034680 (PciGetInterruptRequirement.c)
 *     PciBridgeFilterRequirementsList @ 0x1C003C240 (PciBridgeFilterRequirementsList.c)
 *     PciBridgeFilterRequirement @ 0x1C003C5D0 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsListInterrupts @ 0x1C003CA20 (PciBridgeFilterRequirementsListInterrupts.c)
 *     PciPopulateBarRequirements @ 0x1C003F2FC (PciPopulateBarRequirements.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NullResourceRequirement(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  *a1 = 0;
  a1[2] = 0;
  return result;
}
