/*
 * XREFs of sub_1805D7DB0 @ 0x1805D7DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1805D7CEC @ 0x1805D7CEC (sub_1805D7CEC.c)
 */

__int64 *__fastcall sub_1805D7DB0(__int64 *a1, char a2)
{
  sub_180008184(a1 + 10);
  sub_1805D7CEC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
