/*
 * XREFs of sub_18049D724 @ 0x18049D724
 * Callers:
 *     sub_18016D170 @ 0x18016D170 (sub_18016D170.c)
 * Callees:
 *     sub_18049D63C @ 0x18049D63C (sub_18049D63C.c)
 */

void *__fastcall sub_18049D724(void *a1, char a2)
{
  sub_18049D63C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
