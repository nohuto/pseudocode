/*
 * XREFs of sub_1801FAFF0 @ 0x1801FAFF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FA53C @ 0x1801FA53C (sub_1801FA53C.c)
 */

__int64 *__fastcall sub_1801FAFF0(__int64 *a1, char a2)
{
  sub_1801FA53C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
