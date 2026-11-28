/*
 * XREFs of ?LowerBound@?$CSortAlgorithmsT@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGV?$CIteratorDefault@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@VCPoliciesDefault@@@@VCAdaptorCompareStringNoCase@@@@SAHPEBGAEBV?$CIteratorDefault@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@VCPoliciesDefault@@@@@Z @ 0x1802CD5A8
 * Callers:
 *     ?Find@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEBA_NPEBGPEAH@Z @ 0x1802CCE28 (-Find@-$CSortedArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@.c)
 * Callees:
 *     ?Compare@?$CAdaptorCompareStringNoCase@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBG@@SAHPEBG0@Z @ 0x1802CCDF4 (-Compare@-$CAdaptorCompareStringNoCase@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCom.c)
 */

__int64 __fastcall CSortAlgorithmsT<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CIteratorDefault<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,CPoliciesDefault>,CAdaptorCompareStringNoCase>::LowerBound(
        const wchar_t *a1,
        __int64 a2)
{
  int v2; // ebx
  unsigned int v5; // edi
  unsigned int v6; // r14d

  v2 = *(_DWORD *)(a2 + 8);
  v5 = 0;
  while ( v2 > 0 )
  {
    v6 = v2 / 2 + v5;
    if ( CAdaptorCompareStringNoCase<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *>::Compare(
           *(const wchar_t **)(*(_QWORD *)a2 + 16LL * (int)v6),
           a1) >= 0 )
    {
      v2 /= 2;
    }
    else
    {
      v5 = v6 + 1;
      v2 += -1 - v2 / 2;
    }
  }
  return v5;
}
