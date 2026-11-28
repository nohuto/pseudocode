/*
 * XREFs of sub_1804E9700 @ 0x1804E9700
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804E959C @ 0x1804E959C (sub_1804E959C.c)
 */

_DWORD *__fastcall sub_1804E9700(_DWORD *a1, char a2)
{
  sub_1804E959C((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
