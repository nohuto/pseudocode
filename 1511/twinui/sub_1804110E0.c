/*
 * XREFs of sub_1804110E0 @ 0x1804110E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040EB48 @ 0x18040EB48 (sub_18040EB48.c)
 */

void *__fastcall sub_1804110E0(void *a1, char a2)
{
  sub_18040EB48((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
