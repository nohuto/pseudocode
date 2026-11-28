/*
 * XREFs of sub_180137380 @ 0x180137380
 * Callers:
 *     sub_180177270 @ 0x180177270 (sub_180177270.c)
 * Callees:
 *     <none>
 */

void sub_180137380()
{
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  qword_18075F4C0 = 0LL;
  qword_18075F4C8 = 0LL;
}
