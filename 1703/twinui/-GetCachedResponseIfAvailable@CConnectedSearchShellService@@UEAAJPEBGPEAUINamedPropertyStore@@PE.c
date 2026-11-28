/*
 * XREFs of ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x18020EB10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801B5A98 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z @ 0x180215154 (-_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180215E58 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x1802285B8 (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 *     ?GetFirstPageQueryParams@CImpressionData@@QEAAJPEAPEAUINamedPropertyStore@@@Z @ 0x180229D58 (-GetFirstPageQueryParams@CImpressionData@@QEAAJPEAPEAUINamedPropertyStore@@@Z.c)
 *     ?GetFirstPageResponse@CImpressionData@@QEAAJPEAPEAUIStream@@@Z @ 0x180229DAC (-GetFirstPageResponse@CImpressionData@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?GetQueryText@CImpressionData@@QEAAJPEAPEAG@Z @ 0x18022A144 (-GetQueryText@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetCachedResponseIfAvailable(
        CConnectedSearchShellService *this,
        const wchar_t *pszQuery,
        INamedPropertyStore *pnpsQueryParams,
        IStream **ppCachedResponse)
{
  int ActiveSRVImpressionData; // esi
  IStream *ptr; // rbx
  CConnectedSearchShellService *v10; // rcx
  Microsoft::WRL::ComPtr<IStream> spCachedFirstPageResponse; // [rsp+20h] [rbp-20h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszActiveQuery; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<INamedPropertyStore> spnpsFirstPageQueryParams; // [rsp+88h] [rbp+48h] BYREF

  *ppCachedResponse = 0LL;
  spSRVImpression.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpression);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 80),
                              &spSRVImpression.ptr_);
  if ( ActiveSRVImpressionData >= 0 )
  {
    spCachedFirstPageResponse.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCachedFirstPageResponse);
    ActiveSRVImpressionData = CImpressionData::GetFirstPageResponse(
                                spSRVImpression.ptr_,
                                &spCachedFirstPageResponse.ptr_);
    if ( ActiveSRVImpressionData >= 0 )
    {
      ptr = spCachedFirstPageResponse.ptr_;
      if ( spCachedFirstPageResponse.ptr_ )
      {
        memset(&spszActiveQuery, 0, sizeof(spszActiveQuery));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActiveQuery);
        spszActiveQuery._cchStringData = -1LL;
        spszActiveQuery._cchStringDataCapacity = -1LL;
        ActiveSRVImpressionData = CImpressionData::GetQueryText(spSRVImpression.ptr_, &spszActiveQuery._pszStringData);
        if ( ActiveSRVImpressionData >= 0
          && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               &spszActiveQuery,
               pszQuery,
               0xFFFFFFFFFFFFFFFFuLL) == 2 )
        {
          spnpsFirstPageQueryParams.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spnpsFirstPageQueryParams);
          ActiveSRVImpressionData = CImpressionData::GetFirstPageQueryParams(
                                      spSRVImpression.ptr_,
                                      &spnpsFirstPageQueryParams.ptr_);
          if ( ActiveSRVImpressionData >= 0
            && CConnectedSearchShellService::_AreQueryParamsSameAsCache(
                 v10,
                 pnpsQueryParams,
                 spnpsFirstPageQueryParams.ptr_,
                 1) )
          {
            ActiveSRVImpressionData = CUploadQueueManager::SetBatchingMode(
                                        (CUploadQueueManager *)this->_sprgPrefetchTemplates._parrayT,
                                        1);
            if ( ActiveSRVImpressionData >= 0 )
              ActiveSRVImpressionData = ptr->QueryInterface(
                                          ptr,
                                          &GUID_0000000c_0000_0000_c000_000000000046,
                                          (void **)ppCachedResponse);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spnpsFirstPageQueryParams);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActiveQuery);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCachedFirstPageResponse);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpression);
  return (unsigned int)ActiveSRVImpressionData;
}
