/*
 * XREFs of sub_180464940 @ 0x180464940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801DE600 @ 0x1801DE600 (sub_1801DE600.c)
 */

__int64 *__fastcall sub_180464940(__int64 *a1, char a2)
{
  *a1 = (__int64)&off_180691428;
  a1[1] = (__int64)off_180691460;
  sub_180008184(a1 + 5);
  sub_1801DE600((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
