/*
 * XREFs of sub_18003F5A0 @ 0x18003F5A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003F660 @ 0x18003F660 (sub_18003F660.c)
 */

_DWORD *__fastcall sub_18003F5A0(_DWORD *a1, char a2)
{
  sub_18003F660(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
