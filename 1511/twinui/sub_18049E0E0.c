/*
 * XREFs of sub_18049E0E0 @ 0x18049E0E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18049DF28 @ 0x18049DF28 (sub_18049DF28.c)
 */

void *__fastcall sub_18049E0E0(void *a1, char a2)
{
  sub_18049DF28((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
