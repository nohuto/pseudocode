/*
 * XREFs of sub_1805761E8 @ 0x1805761E8
 * Callers:
 *     sub_180576254 @ 0x180576254 (sub_180576254.c)
 * Callees:
 *     sub_180556520 @ 0x180556520 (sub_180556520.c)
 */

__int64 __fastcall sub_1805761E8(_QWORD *a1, __int64 a2, LONG *a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  pvar.vt = 0;
  v4 = sub_180556520(a1, (__int64)L"activationCount", &pvar);
  if ( v4 >= 0 )
  {
    if ( pvar.vt == 19 )
      *a3 = pvar.lVal;
    else
      v4 = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
