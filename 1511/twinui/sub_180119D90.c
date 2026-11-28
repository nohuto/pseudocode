/*
 * XREFs of sub_180119D90 @ 0x180119D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180119DF0 @ 0x180119DF0 (sub_180119DF0.c)
 */

_DWORD *__fastcall sub_180119D90(_DWORD *a1, char a2)
{
  sub_180119DF0(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
