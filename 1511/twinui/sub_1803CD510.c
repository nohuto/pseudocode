/*
 * XREFs of sub_1803CD510 @ 0x1803CD510
 * Callers:
 *     sub_1803CD334 @ 0x1803CD334 (sub_1803CD334.c)
 *     sub_1803D01A4 @ 0x1803D01A4 (sub_1803D01A4.c)
 * Callees:
 *     <none>
 */

LPVOID *__fastcall sub_1803CD510(LPVOID *a1, char a2)
{
  *a1 = off_18061E500;
  CoTaskMemFree(a1[3]);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
