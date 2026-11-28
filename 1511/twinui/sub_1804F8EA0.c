/*
 * XREFs of sub_1804F8EA0 @ 0x1804F8EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall sub_1804F8EA0(void **a1, char a2)
{
  *a1 = off_18069B718;
  operator delete(a1[7]);
  a1[7] = 0LL;
  *((_DWORD *)a1 + 16) = 0;
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
