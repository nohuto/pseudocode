/*
 * XREFs of sub_1804AB350 @ 0x1804AB350
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804AB108 @ 0x1804AB108 (sub_1804AB108.c)
 */

_QWORD *__fastcall sub_1804AB350(_QWORD *a1, char a2)
{
  sub_1804AB108((__int64)(a1 + 1));
  *a1 = off_18061E888;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
