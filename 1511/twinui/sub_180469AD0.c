/*
 * XREFs of sub_180469AD0 @ 0x180469AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003BEA0 @ 0x18003BEA0 (sub_18003BEA0.c)
 */

__int64 __fastcall sub_180469AD0(__int64 a1, int a2, VARIANTARG *a3)
{
  __int64 result; // rax

  VariantInit(a3);
  if ( a2 == 30011 )
    return sub_18003BEA0((const OLECHAR *)L"FloatingBarHWNDHost", a3);
  if ( a2 <= 30015 )
    return 0LL;
  if ( a2 > 30017 )
  {
    if ( a2 == 30020 )
    {
      a3->vt = 3;
      a3->lVal = *(_DWORD *)(a1 + 16);
    }
    return 0LL;
  }
  a3->vt = 11;
  result = 0LL;
  a3->iVal = 0;
  return result;
}
