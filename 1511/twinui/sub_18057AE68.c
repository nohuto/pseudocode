/*
 * XREFs of sub_18057AE68 @ 0x18057AE68
 * Callers:
 *     sub_180567F24 @ 0x180567F24 (sub_180567F24.c)
 *     sub_180568EA8 @ 0x180568EA8 (sub_180568EA8.c)
 *     sub_18057AE00 @ 0x18057AE00 (sub_18057AE00.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18057B300 @ 0x18057B300 (sub_18057B300.c)
 */

__int64 __fastcall sub_18057AE68(PMAPPING_SERVICE_INFO *a1, const WCHAR *a2, _QWORD *a3)
{
  int v6; // edi
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  const WCHAR *pData; // r8
  PMAPPING_OPTIONS pOptions; // [rsp+20h] [rbp-78h]
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-58h] BYREF

  *a3 = 0LL;
  v6 = sub_18057B300(a1);
  if ( v6 >= 0 )
  {
    memset(&pBag, 0, sizeof(pBag));
    pBag.Size = 64LL;
    v7 = -1LL;
    v8 = -1LL;
    do
      ++v8;
    while ( a2[v8] );
    v6 = MappingRecognizeText(*a1, a2, v8 + 1, 0, 0LL, &pBag);
    if ( v6 >= 0 )
    {
      pData = &pszDefault;
      if ( pBag.prgResultRanges->pData )
        pData = (const WCHAR *)pBag.prgResultRanges->pData;
      do
        ++v7;
      while ( pData[v7] );
      v6 = sub_1800B2050(v10, v9, pData, v7, (__int64)pOptions, a3);
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v6;
}
