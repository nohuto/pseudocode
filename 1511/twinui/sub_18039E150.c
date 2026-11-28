/*
 * XREFs of sub_18039E150 @ 0x18039E150
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 *__fastcall sub_18039E150(__int64 *a1, char a2)
{
  sub_180008184(a1 + 9);
  *((_DWORD *)a1 + 7) = -1073741823;
  *a1 = (__int64)off_18061D508;
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
