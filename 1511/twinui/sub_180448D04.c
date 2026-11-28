/*
 * XREFs of sub_180448D04 @ 0x180448D04
 * Callers:
 *     sub_1804485F4 @ 0x1804485F4 (sub_1804485F4.c)
 *     sub_180448F98 @ 0x180448F98 (sub_180448F98.c)
 *     sub_180449EB0 @ 0x180449EB0 (sub_180449EB0.c)
 * Callees:
 *     sub_18043F65C @ 0x18043F65C (sub_18043F65C.c)
 *     sub_180449C70 @ 0x180449C70 (sub_180449C70.c)
 */

__int64 __fastcall sub_180448D04(__int64 a1, __int64 a2)
{
  sub_18043F65C(a1, a2);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  sub_180449C70(a1 + 24);
  return a1;
}
