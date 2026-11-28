/*
 * XREFs of sub_18049AE30 @ 0x18049AE30
 * Callers:
 *     sub_18016CF40 @ 0x18016CF40 (sub_18016CF40.c)
 * Callees:
 *     sub_18049A8C0 @ 0x18049A8C0 (sub_18049A8C0.c)
 */

void *__fastcall sub_18049AE30(void *a1, char a2)
{
  sub_18049A8C0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
