/*
 * XREFs of sub_1803EE160 @ 0x1803EE160
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803EE07C @ 0x1803EE07C (sub_1803EE07C.c)
 */

_DWORD *__fastcall sub_1803EE160(_DWORD *a1, char a2)
{
  sub_1803EE07C((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
