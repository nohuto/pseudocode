/*
 * XREFs of sub_180268060 @ 0x180268060
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180267B8C @ 0x180267B8C (sub_180267B8C.c)
 */

__int64 *__fastcall sub_180268060(__int64 *a1, char a2)
{
  sub_180008184(a1 + 18);
  sub_180267B8C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
