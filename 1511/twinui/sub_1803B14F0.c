/*
 * XREFs of sub_1803B14F0 @ 0x1803B14F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1803A3C4C @ 0x1803A3C4C (sub_1803A3C4C.c)
 */

__int64 *__fastcall sub_1803B14F0(__int64 *a1, char a2)
{
  *a1 = (__int64)&off_18067F880;
  a1[61] = (__int64)&off_18067FA00;
  sub_180008184(a1 + 64);
  sub_180008184(a1 + 63);
  sub_1803A3C4C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
