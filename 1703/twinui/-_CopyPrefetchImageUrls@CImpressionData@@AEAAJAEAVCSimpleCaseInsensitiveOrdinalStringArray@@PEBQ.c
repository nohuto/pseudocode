/*
 * XREFs of ?_CopyPrefetchImageUrls@CImpressionData@@AEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBQEBG_K@Z @ 0x18022A774
 * Callers:
 *     ?SetDeferredPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z @ 0x18022A2CC (-SetDeferredPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z.c)
 *     ?SetPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z @ 0x18022A5E4 (-SetPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CImpressionData::_CopyPrefetchImageUrls(
        CImpressionData *this,
        CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *sprgPrefetchImageUrls,
        const wchar_t *const *rgpszImages,
        unsigned __int64 cImages)
{
  int v4; // ebx
  unsigned __int64 v6; // rsi
  const wchar_t *v9; // rdx
  unsigned __int64 v10; // r8
  unsigned __int64 celem; // rdx
  wchar_t **v12; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrl; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v6 = 0LL;
  do
  {
    if ( v6 >= cImages )
      break;
    v9 = rgpszImages[v6];
    memset(&spszUrl, 0, sizeof(spszUrl));
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszUrl,
           v9,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
    {
      celem = sprgPrefetchImageUrls->_celem;
      v4 = 0;
      if ( celem != sprgPrefetchImageUrls->_celemCapacity
        || (v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                   sprgPrefetchImageUrls,
                   celem + 1,
                   v10),
            v4 >= 0) )
      {
        v12 = (wchar_t **)&sprgPrefetchImageUrls->_parray[sprgPrefetchImageUrls->_celem++];
        if ( v12 )
          *v12 = spszUrl._pszStringData;
      }
      if ( v4 >= 0 )
        memset(&spszUrl, 0, sizeof(spszUrl));
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrl);
    ++v6;
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}
