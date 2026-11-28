/*
 * XREFs of sub_1804FF850 @ 0x1804FF850
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

_QWORD *__fastcall sub_1804FF850(_QWORD *a1, char a2)
{
  __int64 v4; // rcx

  v4 = a1[4];
  if ( v4 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v4));
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
