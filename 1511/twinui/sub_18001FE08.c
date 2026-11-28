/*
 * XREFs of sub_18001FE08 @ 0x18001FE08
 * Callers:
 *     sub_18001F880 @ 0x18001F880 (sub_18001F880.c)
 *     sub_18001F8D4 @ 0x18001F8D4 (sub_18001F8D4.c)
 *     sub_18001FE34 @ 0x18001FE34 (sub_18001FE34.c)
 * Callees:
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 */

__int64 __fastcall sub_18001FE08(_QWORD *a1)
{
  *a1 = off_1805F20E0;
  sub_1800A35D0(a1);
  return sub_1800A3A40(a1);
}
