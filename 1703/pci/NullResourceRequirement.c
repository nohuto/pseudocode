/*
 * XREFs of NullResourceRequirement @ 0x1C00015C8
 * Callers:
 *     PciGetInterruptRequirement @ 0x1C0030D90 (PciGetInterruptRequirement.c)
 *     PciBuildRequirementsList @ 0x1C0031350 (PciBuildRequirementsList.c)
 *     PciBridgeFilterRequirementsList @ 0x1C0040540 (PciBridgeFilterRequirementsList.c)
 *     PciBridgeFilterRequirement @ 0x1C00408D0 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsListInterrupts @ 0x1C0040BA0 (PciBridgeFilterRequirementsListInterrupts.c)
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
