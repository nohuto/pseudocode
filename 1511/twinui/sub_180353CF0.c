/*
 * XREFs of sub_180353CF0 @ 0x180353CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180353C2C @ 0x180353C2C (sub_180353C2C.c)
 */

__int64 *__fastcall sub_180353CF0(__int64 *a1, char a2)
{
  sub_180353C2C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
