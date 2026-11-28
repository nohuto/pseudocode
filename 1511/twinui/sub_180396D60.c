/*
 * XREFs of sub_180396D60 @ 0x180396D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180396B2C @ 0x180396B2C (sub_180396B2C.c)
 */

_QWORD *__fastcall sub_180396D60(_QWORD *a1, char a2)
{
  sub_180396B2C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
