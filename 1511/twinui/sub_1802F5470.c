/*
 * XREFs of sub_1802F5470 @ 0x1802F5470
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1805B7F10 @ 0x1805B7F10 (sub_1805B7F10.c)
 */

__int64 *__fastcall sub_1802F5470(__int64 *a1, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8

  *a1 = (__int64)off_180672210;
  sub_180008184(a1 + 5);
  sub_1805B7F10(a1 + 2, v4, v5);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
