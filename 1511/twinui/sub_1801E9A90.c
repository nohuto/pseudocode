/*
 * XREFs of sub_1801E9A90 @ 0x1801E9A90
 * Callers:
 *     sub_18015ABB0 @ 0x18015ABB0 (sub_18015ABB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_1801DE600 @ 0x1801DE600 (sub_1801DE600.c)
 */

__int64 *__fastcall sub_1801E9A90(__int64 *a1, char a2)
{
  sub_180008184(a1 + 6);
  sub_1801DE600((__int64)(a1 + 2));
  sub_1801178B4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
