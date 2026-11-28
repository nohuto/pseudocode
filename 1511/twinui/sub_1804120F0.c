/*
 * XREFs of sub_1804120F0 @ 0x1804120F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18049DF28 @ 0x18049DF28 (sub_18049DF28.c)
 */

__int64 *__fastcall sub_1804120F0(__int64 *a1, char a2)
{
  sub_180008184(a1 + 9);
  sub_18049DF28(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
