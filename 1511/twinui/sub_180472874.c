/*
 * XREFs of sub_180472874 @ 0x180472874
 * Callers:
 *     sub_180471E70 @ 0x180471E70 (sub_180471E70.c)
 *     sub_180478B70 @ 0x180478B70 (sub_180478B70.c)
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 */

__int64 __fastcall sub_180472874(unsigned int *a1)
{
  if ( *a1 == -2147024875 )
    *a1 = sub_180058198(&stru_18075D910, a1[1]);
  return *a1;
}
