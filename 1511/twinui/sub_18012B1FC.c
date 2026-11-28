/*
 * XREFs of sub_18012B1FC @ 0x18012B1FC
 * Callers:
 *     sub_1800E1A58 @ 0x1800E1A58 (sub_1800E1A58.c)
 *     sub_18012B1FC @ 0x18012B1FC (sub_18012B1FC.c)
 *     sub_18012B33C @ 0x18012B33C (sub_18012B33C.c)
 * Callees:
 *     sub_18012B1FC @ 0x18012B1FC (sub_18012B1FC.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 */

void __fastcall sub_18012B1FC(__int64 a1, char *a2)
{
  char *v2; // rbx
  char *i; // rdi

  v2 = a2;
  for ( i = a2; !i[25]; v2 = i )
  {
    sub_18012B1FC(a1, *((_QWORD *)i + 2));
    i = *(char **)i;
    sub_18012B434(v2 + 40);
    operator delete(v2);
  }
}
