/*
 * XREFs of sub_18039A1D0 @ 0x18039A1D0
 * Callers:
 *     sub_18039D404 @ 0x18039D404 (sub_18039D404.c)
 *     sub_1803A1460 @ 0x1803A1460 (sub_1803A1460.c)
 *     sub_1803A95EC @ 0x1803A95EC (sub_1803A95EC.c)
 * Callees:
 *     sub_18039A004 @ 0x18039A004 (sub_18039A004.c)
 */

__int64 __fastcall sub_18039A1D0(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_18039A004(a1) )
    return a1;
  return v1;
}
