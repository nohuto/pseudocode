/*
 * XREFs of ?_OrderedPairToString@CJsonSerializer@@AEAAJJJPEAPEAG@Z @ 0x180224944
 * Callers:
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180224034 (-_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray.c)
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180225104 (-_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall CJsonSerializer::_OrderedPairToString(
        CJsonSerializer *this,
        unsigned int x,
        unsigned int y,
        wchar_t **ppszOrderedPair)
{
  int v5; // ebx
  wchar_t *pszStringData; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszOrderedPair; // [rsp+20h] [rbp-28h] BYREF

  *ppszOrderedPair = 0LL;
  memset(&spszOrderedPair, 0, sizeof(spszOrderedPair));
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &spszOrderedPair,
         L"%d,%d",
         x,
         y);
  if ( v5 >= 0 )
  {
    pszStringData = spszOrderedPair._pszStringData;
    memset(&spszOrderedPair, 0, sizeof(spszOrderedPair));
    *ppszOrderedPair = pszStringData;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszOrderedPair);
  return (unsigned int)v5;
}
