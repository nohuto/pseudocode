/*
 * XREFs of sub_18038E75C @ 0x18038E75C
 * Callers:
 *     sub_18038F2FC @ 0x18038F2FC (sub_18038F2FC.c)
 *     sub_18038F504 @ 0x18038F504 (sub_18038F504.c)
 *     sub_180468724 @ 0x180468724 (sub_180468724.c)
 *     sub_1804AD620 @ 0x1804AD620 (sub_1804AD620.c)
 *     sub_1804B1160 @ 0x1804B1160 (sub_1804B1160.c)
 *     sub_1804DCAB4 @ 0x1804DCAB4 (sub_1804DCAB4.c)
 *     sub_1804DCB4C @ 0x1804DCB4C (sub_1804DCB4C.c)
 *     sub_18056C560 @ 0x18056C560 (sub_18056C560.c)
 *     sub_1805CD090 @ 0x1805CD090 (sub_1805CD090.c)
 *     sub_1805CD100 @ 0x1805CD100 (sub_1805CD100.c)
 * Callees:
 *     sub_1804D48AC @ 0x1804D48AC (sub_1804D48AC.c)
 */

__int64 __fastcall sub_18038E75C(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax

  v3 = sub_1804D48AC(a1);
  *a2 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
