/*
 * XREFs of sub_18012B33C @ 0x18012B33C
 * Callers:
 *     sub_180173F82 @ 0x180173F82 (sub_180173F82.c)
 *     sub_180173F8E @ 0x180173F8E (sub_180173F8E.c)
 * Callees:
 *     sub_18012B1FC @ 0x18012B1FC (sub_18012B1FC.c)
 */

void __fastcall sub_18012B33C(void **a1)
{
  sub_18012B1FC((__int64)a1, *((char **)*a1 + 1));
  *((_QWORD *)*a1 + 1) = *a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 2) = *a1;
  a1[1] = 0LL;
  operator delete(*a1);
}
