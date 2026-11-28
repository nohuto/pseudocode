/*
 * XREFs of sub_180425A50 @ 0x180425A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180425964 @ 0x180425964 (sub_180425964.c)
 */

void *__fastcall sub_180425A50(void *a1, char a2)
{
  sub_180425964((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
