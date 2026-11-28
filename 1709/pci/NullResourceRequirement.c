/*
 * XREFs of NullResourceRequirement @ 0x1C00012DC
 * Callers:
 *     PciGetInterruptRequirement @ 0x1C00341B0 (PciGetInterruptRequirement.c)
 *     PciBuildRequirementsList @ 0x1C00350F0 (PciBuildRequirementsList.c)
 *     PciBridgeFilterRequirementsList @ 0x1C00451D0 (PciBridgeFilterRequirementsList.c)
 *     PciBridgeFilterRequirement @ 0x1C0045560 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsListInterrupts @ 0x1C0045810 (PciBridgeFilterRequirementsListInterrupts.c)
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
