/*
 * XREFs of sub_18022ABE8 @ 0x18022ABE8
 * Callers:
 *     sub_18015DE90 @ 0x18015DE90 (sub_18015DE90.c)
 * Callees:
 *     sub_18022A83C @ 0x18022A83C (sub_18022A83C.c)
 */

void *__fastcall sub_18022ABE8(void *a1, char a2)
{
  sub_18022A83C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
