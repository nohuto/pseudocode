/*
 * XREFs of sub_180396D20 @ 0x180396D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180396AE4 @ 0x180396AE4 (sub_180396AE4.c)
 */

__int64 *__fastcall sub_180396D20(__int64 *a1, char a2)
{
  sub_180396AE4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
