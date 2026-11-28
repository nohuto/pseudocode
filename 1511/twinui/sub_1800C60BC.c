/*
 * XREFs of sub_1800C60BC @ 0x1800C60BC
 * Callers:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION **__fastcall sub_1800C60BC(_RTL_CRITICAL_SECTION **a1, _RTL_CRITICAL_SECTION *a2)
{
  EnterCriticalSection(a2);
  *a1 = a2;
  return a1;
}
