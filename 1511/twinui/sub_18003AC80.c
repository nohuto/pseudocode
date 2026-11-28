/*
 * XREFs of sub_18003AC80 @ 0x18003AC80
 * Callers:
 *     sub_18003AC08 @ 0x18003AC08 (sub_18003AC08.c)
 * Callees:
 *     sub_18003AD24 @ 0x18003AD24 (sub_18003AD24.c)
 */

void *__fastcall sub_18003AC80(void *a1, char a2)
{
  sub_18003AD24();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
