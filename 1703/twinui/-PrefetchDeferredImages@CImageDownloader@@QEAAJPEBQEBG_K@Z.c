/*
 * XREFs of ?PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z @ 0x18021EA50
 * Callers:
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1802154BC (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@@012@AEAPEBQEBGAEA_K$$QEBQEAVCImageDownloader@@@Z @ 0x18021DB34 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownload_ea_18021DB34.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b323d56e802f8ae796d84ee7cb288188___ @ 0x18021DBFC (Windows--Internal--ComTaskPool--QueueTask__lambda_b323d56e802f8ae796d84ee7cb288188___.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18021F314 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 */

__int64 __fastcall CImageDownloader::PrefetchDeferredImages(
        CImageDownloader *this,
        wchar_t **rgpszImages,
        unsigned __int64 cImages)
{
  int v4; // ebx
  Windows::Internal::TaskOptions v5; // edx
  Windows::Internal::TaskApartment v6; // ecx
  CImageDownloader::PrefetchDeferredImages::__l8::<lambda_b323d56e802f8ae796d84ee7cb288188> v8; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<CImageDownloadTaskGroup> spTaskGroup; // [rsp+50h] [rbp+20h] BYREF
  wchar_t **arg1; // [rsp+58h] [rbp+28h] BYREF
  unsigned __int64 arg2; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<CImageDownloader> spThis; // [rsp+68h] [rbp+38h] BYREF

  arg2 = cImages;
  arg1 = rgpszImages;
  spTaskGroup.ptr_ = 0LL;
  spThis.ptr_ = this;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTaskGroup,CImageDownloadTaskGroup,unsigned short const * const * &,unsigned __int64 &,CImageDownloader * const>(
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CImageDownloadTaskGroup> >)&spTaskGroup,
         (const wchar_t *const **)&arg1,
         &arg2,
         &spThis.ptr_);
  if ( v4 >= 0 )
  {
    v4 = CImageDownloader::_CheckIfShutdown(this);
    if ( v4 >= 0 )
    {
      spThis.ptr_ = this;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
      v8.spThis.ptr_ = this;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v8);
      v8.spTaskGroup = spTaskGroup;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v8.spTaskGroup);
      v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_b323d56e802f8ae796d84ee7cb288188___(
             v6,
             v5,
             this->_dwBackgroundThreadContext,
             &v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v8.spTaskGroup);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThis);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTaskGroup);
  return (unsigned int)v4;
}
