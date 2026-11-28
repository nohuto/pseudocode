/*
 * XREFs of sub_1800423A0 @ 0x1800423A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180042428 @ 0x180042428 (sub_180042428.c)
 */

_DWORD *__fastcall sub_1800423A0(_DWORD *a1, char a2)
{
  sub_180042428(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
