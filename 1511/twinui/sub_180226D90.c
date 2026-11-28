/*
 * XREFs of sub_180226D90 @ 0x180226D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802266F4 @ 0x1802266F4 (sub_1802266F4.c)
 */

__int64 *__fastcall sub_180226D90(__int64 *a1, char a2)
{
  sub_1802266F4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
