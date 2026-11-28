/*
 * XREFs of sub_1803C8A70 @ 0x1803C8A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CBDF4 @ 0x1800CBDF4 (sub_1800CBDF4.c)
 *     sub_1803C86EC @ 0x1803C86EC (sub_1803C86EC.c)
 */

__int64 *__fastcall sub_1803C8A70(__int64 *a1, char a2)
{
  sub_1803C86EC(a1 + 9);
  sub_1800CBDF4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
