/*
 * XREFs of sub_1800E42E8 @ 0x1800E42E8
 * Callers:
 *     sub_1800E446C @ 0x1800E446C (sub_1800E446C.c)
 * Callees:
 *     sub_1800E3FDC @ 0x1800E3FDC (sub_1800E3FDC.c)
 *     sub_18012D1F8 @ 0x18012D1F8 (sub_18012D1F8.c)
 */

__int64 __fastcall sub_1800E42E8(__int64 a1, __int64 a2, LONG *a3, _DWORD *a4)
{
  int v4; // ebx
  int v8; // edi
  LONG lVal; // eax
  LONG v11; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  *a4 = 0;
  *a3 = 0;
  v8 = sub_1800E3FDC(a1, a2);
  if ( v8 >= 0 )
  {
    pvar.vt = 0;
    if ( (int)sub_18012D1F8(a2, &stru_1805F5E08, &pvar) >= 0 )
    {
      lVal = 0;
      if ( pvar.vt == 19 )
        lVal = pvar.lVal;
      *a3 = lVal;
    }
    if ( (int)sub_18012D1F8(a2, &stru_1805F60B0, &pvar) >= 0 )
    {
      v11 = 0;
      if ( pvar.vt == 19 )
        v11 = pvar.lVal;
      LOBYTE(v4) = v11 != 0;
      *a4 = v4;
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v8;
}
