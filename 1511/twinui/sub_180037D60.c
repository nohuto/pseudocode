/*
 * XREFs of sub_180037D60 @ 0x180037D60
 * Callers:
 *     sub_180037020 @ 0x180037020 (sub_180037020.c)
 * Callees:
 *     sub_180037A0C @ 0x180037A0C (sub_180037A0C.c)
 */

void *__fastcall sub_180037D60(void *a1, char a2)
{
  sub_180037A0C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
