/*
 * XREFs of sub_1800DA700 @ 0x1800DA700
 * Callers:
 *     sub_18008DEF0 @ 0x18008DEF0 (sub_18008DEF0.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1800DA700(_DWORD *a1, _DWORD *a2)
{
  *a2 = *a1;
  a2[1] = a1[2];
  return a2;
}
