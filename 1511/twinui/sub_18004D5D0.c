/*
 * XREFs of sub_18004D5D0 @ 0x18004D5D0
 * Callers:
 *     sub_18004CB40 @ 0x18004CB40 (sub_18004CB40.c)
 * Callees:
 *     sub_18004D608 @ 0x18004D608 (sub_18004D608.c)
 */

void *__fastcall sub_18004D5D0(void *a1, char a2)
{
  sub_18004D608();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
