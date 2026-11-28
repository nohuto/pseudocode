/*
 * XREFs of sub_18049CC60 @ 0x18049CC60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18049CB30 @ 0x18049CB30 (sub_18049CB30.c)
 */

void *__fastcall sub_18049CC60(void *a1, char a2)
{
  sub_18049CB30((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
