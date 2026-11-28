/*
 * XREFs of sub_18004C7F0 @ 0x18004C7F0
 * Callers:
 *     sub_18004D608 @ 0x18004D608 (sub_18004D608.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 *__fastcall sub_18004C7F0(__int64 *a1, char a2)
{
  sub_1800CA7D0(a1 + 2);
  sub_180008184(a1 + 1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
