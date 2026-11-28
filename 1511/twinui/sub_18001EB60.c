/*
 * XREFs of sub_18001EB60 @ 0x18001EB60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001EBC0 @ 0x18001EBC0 (sub_18001EBC0.c)
 */

_DWORD *__fastcall sub_18001EB60(_DWORD *a1, char a2)
{
  sub_18001EBC0(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
