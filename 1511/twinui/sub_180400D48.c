/*
 * XREFs of sub_180400D48 @ 0x180400D48
 * Callers:
 *     sub_180401BE0 @ 0x180401BE0 (sub_180401BE0.c)
 *     sub_1804C3518 @ 0x1804C3518 (sub_1804C3518.c)
 *     sub_1804F4BA8 @ 0x1804F4BA8 (sub_1804F4BA8.c)
 *     sub_18051A6A8 @ 0x18051A6A8 (sub_18051A6A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_180400D48(__int64 a1, __int64 *a2)
{
  sub_180008184(a2);
  return RoGetActivationFactory(a1, &unk_180620090, a2);
}
