/*
 * XREFs of sub_18002DFD0 @ 0x18002DFD0
 * Callers:
 *     sub_180007F40 @ 0x180007F40 (sub_180007F40.c)
 *     sub_18002A910 @ 0x18002A910 (sub_18002A910.c)
 * Callees:
 *     sub_18002EFC4 @ 0x18002EFC4 (sub_18002EFC4.c)
 */

__int64 __fastcall sub_18002DFD0(__int64 a1)
{
  sub_18002EFC4();
  *(_BYTE *)(a1 + 168) = 0;
  *(_QWORD *)a1 = &off_180602780;
  *(_QWORD *)(a1 + 8) = &off_1805F8568;
  return a1;
}
