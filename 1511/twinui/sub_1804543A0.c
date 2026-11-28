/*
 * XREFs of sub_1804543A0 @ 0x1804543A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 *__fastcall sub_1804543A0(__int64 *a1, char a2)
{
  *a1 = (__int64)off_1806908F8;
  sub_180008184(a1 + 1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
