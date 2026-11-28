/*
 * XREFs of sub_180363C40 @ 0x180363C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180363B18 @ 0x180363B18 (sub_180363B18.c)
 */

void *__fastcall sub_180363C40(void *a1, char a2)
{
  sub_180363B18((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
