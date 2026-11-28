/*
 * XREFs of sub_1801E82E0 @ 0x1801E82E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E7FC4 @ 0x1801E7FC4 (sub_1801E7FC4.c)
 */

_DWORD *__fastcall sub_1801E82E0(_DWORD *a1, char a2)
{
  sub_1801E7FC4((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
