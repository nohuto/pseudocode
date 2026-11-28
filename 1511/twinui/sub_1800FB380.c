/*
 * XREFs of sub_1800FB380 @ 0x1800FB380
 * Callers:
 *     sub_1800FA450 @ 0x1800FA450 (sub_1800FA450.c)
 * Callees:
 *     sub_18009EE84 @ 0x18009EE84 (sub_18009EE84.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800F97F4 @ 0x1800F97F4 (sub_1800F97F4.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     sub_1800FCBF8 @ 0x1800FCBF8 (sub_1800FCBF8.c)
 */

__int64 *__fastcall sub_1800FB380(__int64 *a1, char a2)
{
  __int64 *v2; // rbx

  v2 = a1 + 21;
  sub_1800F97F4((__int64)(a1 + 21));
  sub_1800CE624(v2 + 1);
  sub_1800FC200(a1 + 20);
  sub_1800FCBF8(a1 + 19);
  *((_DWORD *)a1 + 37) = -1073741823;
  sub_18009EE84((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
