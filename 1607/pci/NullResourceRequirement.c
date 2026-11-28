/*
 * XREFs of NullResourceRequirement @ 0x1C00015B0
 * Callers:
 *     PciGetInterruptRequirement @ 0x1C002E7D0 (PciGetInterruptRequirement.c)
 *     PciBuildRequirementsList @ 0x1C0032800 (PciBuildRequirementsList.c)
 *     PciBridgeFilterRequirementsList @ 0x1C003D9A0 (PciBridgeFilterRequirementsList.c)
 *     PciBridgeFilterRequirement @ 0x1C003DD30 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsListInterrupts @ 0x1C003DFF0 (PciBridgeFilterRequirementsListInterrupts.c)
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
