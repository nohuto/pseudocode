/*
 * XREFs of sub_1801E8360 @ 0x1801E8360
 * Callers:
 *     sub_18015AAA0 @ 0x18015AAA0 (sub_18015AAA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_1801E8024 @ 0x1801E8024 (sub_1801E8024.c)
 */

__int64 *__fastcall sub_1801E8360(__int64 *a1, char a2)
{
  sub_180008184(a1 + 17);
  sub_180008184(a1 + 16);
  sub_1801E8024((__int64)(a1 + 2));
  sub_1801178B4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
