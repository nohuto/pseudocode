/*
 * XREFs of sub_1805A31B0 @ 0x1805A31B0
 * Callers:
 *     GsDriverEntry_1 @ 0x1805A4F10 (GsDriverEntry_1.c)
 * Callees:
 *     sub_1805A2C54 @ 0x1805A2C54 (sub_1805A2C54.c)
 */

__int64 __fastcall sub_1805A31B0(__int64 a1, __int64 a2, int a3, int a4)
{
  sub_1805A2C54(a1, a2, a3, a4);
  RemovePointerInteractionContext(*(_QWORD *)(a1 + 216), *(unsigned int *)(a2 + 40));
  return sub_1805A9370(a1, a2);
}
