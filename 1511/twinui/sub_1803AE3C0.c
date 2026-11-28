/*
 * XREFs of sub_1803AE3C0 @ 0x1803AE3C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AE1D0 @ 0x1803AE1D0 (sub_1803AE1D0.c)
 */

void *__fastcall sub_1803AE3C0(void *a1, char a2)
{
  sub_1803AE1D0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
