/*
 * XREFs of sub_1800EA6F0 @ 0x1800EA6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall sub_1800EA6F0(void **a1, char a2)
{
  *a1 = off_1805F6988;
  operator delete[](a1[9]);
  operator delete[](a1[8]);
  operator delete[](a1[7]);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
