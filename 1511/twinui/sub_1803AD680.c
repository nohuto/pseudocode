/*
 * XREFs of sub_1803AD680 @ 0x1803AD680
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180398E98 @ 0x180398E98 (sub_180398E98.c)
 */

__int64 *__fastcall sub_1803AD680(__int64 *a1, char a2)
{
  sub_180008184(a1 + 28);
  sub_180398E98((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
