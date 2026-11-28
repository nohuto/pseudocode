/*
 * XREFs of ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x18021EB04
 * Callers:
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x18021558C (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@@012@AEAPEBQEBGAEA_K$$QEBQEAVCImageDownloader@@@Z @ 0x18021DB34 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownload_ea_18021DB34.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_abdac08ac16ca86d355e68ff9e9e4914___ @ 0x18021DB80 (Windows--Internal--ComTaskPool--QueueTask__lambda_abdac08ac16ca86d355e68ff9e9e4914___.c)
 *     _lambda_abdac08ac16ca86d355e68ff9e9e4914_::_lambda_abdac08ac16ca86d355e68ff9e9e4914_ @ 0x18021DC78 (_lambda_abdac08ac16ca86d355e68ff9e9e4914_--_lambda_abdac08ac16ca86d355e68ff9e9e4914_.c)
 *     _lambda_abdac08ac16ca86d355e68ff9e9e4914_::__lambda_abdac08ac16ca86d355e68ff9e9e4914_ @ 0x18021DEF0 (_lambda_abdac08ac16ca86d355e68ff9e9e4914_--__lambda_abdac08ac16ca86d355e68ff9e9e4914_.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18021F314 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18021F34C (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 */

__int64 __fastcall CImageDownloader::PrefetchImages(
        CImageDownloader *this,
        wchar_t **rgpszImages,
        unsigned __int64 cImages,
        const wchar_t *pszImpressionGuid)
{
  int v6; // ebx
  CImageDownloader::PrefetchImages::__l11::<lambda_abdac08ac16ca86d355e68ff9e9e4914> *v7; // rax
  Windows::Internal::TaskOptions v8; // edx
  Windows::Internal::TaskApartment v9; // ecx
  Microsoft::WRL::ComPtr<CImageDownloadTaskGroup> spTaskGroup; // [rsp+20h] [rbp-60h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableImpressionGUID; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<CImageDownloader> v13; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<CImageDownloader> spThis; // [rsp+A0h] [rbp+20h] BYREF
  wchar_t **arg1; // [rsp+A8h] [rbp+28h] BYREF
  unsigned __int64 arg2; // [rsp+B0h] [rbp+30h] BYREF

  arg2 = cImages;
  arg1 = rgpszImages;
  spTaskGroup.ptr_ = 0LL;
  spThis.ptr_ = this;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTaskGroup,CImageDownloadTaskGroup,unsigned short const * const * &,unsigned __int64 &,CImageDownloader * const>(
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CImageDownloadTaskGroup> >)&spTaskGroup,
         (const wchar_t *const **)&arg1,
         &arg2,
         &spThis.ptr_);
  if ( v6 >= 0 )
  {
    memset(&spszMoveableImpressionGUID, 0, 25);
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszMoveableImpressionGUID,
           pszImpressionGuid,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v6 >= 0 )
    {
      v6 = CImageDownloader::_CheckIfShutdown(this);
      if ( v6 >= 0 )
      {
        CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(this);
        spThis.ptr_ = this;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
        lambda_abdac08ac16ca86d355e68ff9e9e4914_::_lambda_abdac08ac16ca86d355e68ff9e9e4914_(
          (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v13,
          (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spThis,
          (const Microsoft::WRL::ComPtr<CImageDownloadTaskGroup> *)&spszMoveableImpressionGUID,
          (CImageDownloader **)&spTaskGroup);
        v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_abdac08ac16ca86d355e68ff9e9e4914___(
               v9,
               v8,
               this->_dwBackgroundThreadContext,
               v7);
        lambda_abdac08ac16ca86d355e68ff9e9e4914_::__lambda_abdac08ac16ca86d355e68ff9e9e4914_((__int64)&v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThis);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGUID);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTaskGroup);
  return (unsigned int)v6;
}
