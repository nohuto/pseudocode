/*
 * XREFs of sub_1804FF760 @ 0x1804FF760
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804FED00 @ 0x1804FED00 (sub_1804FED00.c)
 */

__int64 *__fastcall sub_1804FF760(__int64 *a1, char a2)
{
  sub_1804FED00(a1 + 3);
  sub_180008184(a1 + 2);
  *a1 = (__int64)&off_18060ED28;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
