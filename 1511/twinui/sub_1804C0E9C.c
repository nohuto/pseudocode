/*
 * XREFs of sub_1804C0E9C @ 0x1804C0E9C
 * Callers:
 *     sub_1804C0DC0 @ 0x1804C0DC0 (sub_1804C0DC0.c)
 *     sub_1804D0A80 @ 0x1804D0A80 (sub_1804D0A80.c)
 *     sub_1805D00F4 @ 0x1805D00F4 (sub_1805D00F4.c)
 * Callees:
 *     sub_1804C2058 @ 0x1804C2058 (sub_1804C2058.c)
 */

_QWORD *__fastcall sub_1804C0E9C(_QWORD *a1)
{
  if ( *a1 )
  {
    *a1 = 0LL;
    sub_1804C2058();
  }
  return a1;
}
