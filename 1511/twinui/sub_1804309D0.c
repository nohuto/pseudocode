/*
 * XREFs of sub_1804309D0 @ 0x1804309D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804381A4 @ 0x1804381A4 (sub_1804381A4.c)
 *     sub_180438434 @ 0x180438434 (sub_180438434.c)
 */

__int64 __fastcall sub_1804309D0(__int64 a1)
{
  IUnknown *v1; // rbx

  v1 = (IUnknown *)(a1 - 72);
  if ( (unsigned __int8)sub_1804381A4(a1 - 72) )
    return sub_180438434(v1);
  else
    return 2147942405LL;
}
