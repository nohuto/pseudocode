/*
 * XREFs of sub_1802624D0 @ 0x1802624D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_18026DD44 @ 0x18026DD44 (sub_18026DD44.c)
 *     sub_1802726E4 @ 0x1802726E4 (sub_1802726E4.c)
 */

void *__fastcall sub_1802624D0(void *a1, char a2)
{
  *(_QWORD *)a1 = &off_180665D68;
  *((_QWORD *)a1 + 1) = off_180665D30;
  *((_QWORD *)a1 + 2) = off_180665CA8;
  *((_QWORD *)a1 + 3) = off_180665C88;
  *((_QWORD *)a1 + 4) = off_180665CE8;
  sub_1802726E4(a1, 0LL, 0LL);
  sub_1800D44E8((volatile signed __int32 **)a1 + 16);
  sub_18026DD44(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
