/*
 * XREFs of sub_18020B6E0 @ 0x18020B6E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020A724 @ 0x18020A724 (sub_18020A724.c)
 */

void *__fastcall sub_18020B6E0(void *a1, char a2)
{
  sub_18020A724((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
