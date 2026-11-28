/*
 * XREFs of sub_180047A0C @ 0x180047A0C
 * Callers:
 *     sub_18004791C @ 0x18004791C (sub_18004791C.c)
 *     sub_1804F7784 @ 0x1804F7784 (sub_1804F7784.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_180047A0C(__int64 a1, __int64 *a2)
{
  sub_180008184(a2);
  return RoGetActivationFactory(a1, &unk_1805FE678, a2);
}
