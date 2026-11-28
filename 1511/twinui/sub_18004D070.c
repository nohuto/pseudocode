/*
 * XREFs of sub_18004D070 @ 0x18004D070
 * Callers:
 *     sub_18004D608 @ 0x18004D608 (sub_18004D608.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 *__fastcall sub_18004D070(__int64 *a1, char a2)
{
  sub_180008184(a1 + 1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
