/*
 * XREFs of sub_18021D7D0 @ 0x18021D7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021D640 @ 0x18021D640 (sub_18021D640.c)
 */

void *__fastcall sub_18021D7D0(void *a1, char a2)
{
  sub_18021D640((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
