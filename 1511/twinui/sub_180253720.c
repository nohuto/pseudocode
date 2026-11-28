/*
 * XREFs of sub_180253720 @ 0x180253720
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 *__fastcall sub_180253720(__int64 *a1, char a2)
{
  *a1 = (__int64)off_180664A90;
  sub_180008184(a1 + 2);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
