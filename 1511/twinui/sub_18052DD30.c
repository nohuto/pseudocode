/*
 * XREFs of sub_18052DD30 @ 0x18052DD30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804E4028 @ 0x1804E4028 (sub_1804E4028.c)
 */

_DWORD *__fastcall sub_18052DD30(_DWORD *a1, char a2)
{
  sub_1804E4028((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
