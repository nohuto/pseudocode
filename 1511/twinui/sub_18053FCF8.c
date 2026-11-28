/*
 * XREFs of sub_18053FCF8 @ 0x18053FCF8
 * Callers:
 *     sub_18054019C @ 0x18054019C (sub_18054019C.c)
 *     sub_180540258 @ 0x180540258 (sub_180540258.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18020C420 @ 0x18020C420 (sub_18020C420.c)
 */

_QWORD *__fastcall sub_18053FCF8(_QWORD *a1)
{
  unsigned __int64 i; // rdi

  sub_1800C57DC((__int64)(a1 + 4));
  for ( i = 0LL; i < a1[1]; ++i )
    sub_18020C420(*(void **)(*a1 + 8 * i));
  sub_1801E312C((__int64)a1);
  sub_1801E312C((__int64)a1);
  operator delete(a1);
  return a1;
}
