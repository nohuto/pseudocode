/*
 * XREFs of sub_18025BC30 @ 0x18025BC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 *__fastcall sub_18025BC30(__int64 *a1, char a2)
{
  *a1 = (__int64)off_180664B48;
  sub_180008184(a1 + 10);
  sub_180008184(a1 + 10);
  sub_180008184(a1 + 2);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
