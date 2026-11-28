/*
 * XREFs of sub_180042F10 @ 0x180042F10
 * Callers:
 *     sub_180042E80 @ 0x180042E80 (sub_180042E80.c)
 * Callees:
 *     sub_180042F50 @ 0x180042F50 (sub_180042F50.c)
 */

_DWORD *__fastcall sub_180042F10(_DWORD *a1, char a2)
{
  a1[15] = -1073741823;
  sub_180042F50();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
