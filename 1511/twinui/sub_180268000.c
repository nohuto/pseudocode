/*
 * XREFs of sub_180268000 @ 0x180268000
 * Callers:
 *     sub_18015ECF0 @ 0x18015ECF0 (sub_18015ECF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_180267B5C @ 0x180267B5C (sub_180267B5C.c)
 */

__int64 *__fastcall sub_180268000(__int64 *a1, char a2)
{
  sub_180008184(a1 + 19);
  sub_180008184(a1 + 18);
  sub_180267B5C(a1 + 2);
  sub_1801178B4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
