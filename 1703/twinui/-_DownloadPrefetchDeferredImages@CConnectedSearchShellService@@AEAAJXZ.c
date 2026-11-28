/*
 * XREFs of ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1802154BC
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180211590 (-LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180211990 (-LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800ACF44 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1802159D0 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180215E58 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z @ 0x18021EA50 (-PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z.c)
 *     ?GetDeferredPrefetchImages@CImpressionData@@QEAAXPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180229C90 (-GetDeferredPrefetchImages@CImpressionData@@QEAAXPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@.c)
 */

__int64 __fastcall CConnectedSearchShellService::_DownloadPrefetchDeferredImages(CConnectedSearchShellService *this)
{
  unsigned __int64 v2; // rbx
  int ActiveSRVImpressionData; // edi
  wchar_t **parray; // r15
  CSimpleCaseInsensitiveOrdinalStringArray sprgDeferredPrefetchImages; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+68h] [rbp+28h] BYREF

  v2 = 0LL;
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureImageDownloaderInitialized(this);
  if ( ActiveSRVImpressionData >= 0 )
  {
    spSRVImpression.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpression);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(this, &spSRVImpression.ptr_);
    if ( ActiveSRVImpressionData >= 0 )
    {
      memset(&sprgDeferredPrefetchImages, 0, sizeof(sprgDeferredPrefetchImages));
      CImpressionData::GetDeferredPrefetchImages(spSRVImpression.ptr_, &sprgDeferredPrefetchImages);
      parray = sprgDeferredPrefetchImages._parray;
      if ( sprgDeferredPrefetchImages._celem )
      {
        ActiveSRVImpressionData = CImageDownloader::PrefetchDeferredImages(
                                    this->_spImageDownloader.ptr_,
                                    (const wchar_t *const *)sprgDeferredPrefetchImages._parray,
                                    sprgDeferredPrefetchImages._celem);
        if ( sprgDeferredPrefetchImages._celem )
        {
          do
            CoTaskMemFree(parray[v2++]);
          while ( v2 < sprgDeferredPrefetchImages._celem );
        }
      }
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sprgDeferredPrefetchImages);
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sprgDeferredPrefetchImages);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpression);
  }
  return (unsigned int)ActiveSRVImpressionData;
}
