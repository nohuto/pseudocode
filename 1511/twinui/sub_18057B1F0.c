/*
 * XREFs of sub_18057B1F0 @ 0x18057B1F0
 * Callers:
 *     sub_180567F24 @ 0x180567F24 (sub_180567F24.c)
 *     sub_180568EA8 @ 0x180568EA8 (sub_180568EA8.c)
 *     sub_18058D530 @ 0x18058D530 (sub_18058D530.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18057B300 @ 0x18057B300 (sub_18057B300.c)
 */

__int64 __fastcall sub_18057B1F0(PMAPPING_SERVICE_INFO *a1, const WCHAR *a2, const WCHAR *a3)
{
  HRESULT v6; // ebx
  bool v7; // di
  __int64 v8; // r8
  DWORD v9; // esi
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-58h] BYREF

  v6 = sub_18057B300(a1);
  v7 = 0;
  if ( v6 >= 0 )
  {
    memset(&pBag, 0, sizeof(pBag));
    v8 = -1LL;
    pBag.Size = 64LL;
    do
      ++v8;
    while ( a2[v8] );
    v6 = MappingRecognizeText(*a1, a2, v8, 0, 0LL, &pBag);
    if ( v6 >= 0 )
    {
      v9 = 0;
      if ( pBag.dwRangesCount )
      {
        while ( !v7 )
        {
          v7 = StrStrIW(a3, (PCWSTR)pBag.prgResultRanges[v9++].pData) != 0LL;
          if ( v9 >= pBag.dwRangesCount )
          {
            if ( v7 )
              break;
            goto LABEL_9;
          }
        }
      }
      else
      {
LABEL_9:
        v6 = 1;
      }
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v6;
}
