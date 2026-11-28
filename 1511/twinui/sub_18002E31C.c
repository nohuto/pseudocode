/*
 * XREFs of sub_18002E31C @ 0x18002E31C
 * Callers:
 *     sub_18002A78C @ 0x18002A78C (sub_18002A78C.c)
 *     sub_18002CDE0 @ 0x18002CDE0 (sub_18002CDE0.c)
 * Callees:
 *     sub_18002EFC4 @ 0x18002EFC4 (sub_18002EFC4.c)
 */

__int64 __fastcall sub_18002E31C(__int64 a1)
{
  sub_18002EFC4();
  *(_BYTE *)(a1 + 176) = 0;
  *(_QWORD *)a1 = &off_180602820;
  *(_QWORD *)(a1 + 8) = &off_1805F82E0;
  *(_QWORD *)(a1 + 168) = &off_1805F8308;
  return a1;
}
