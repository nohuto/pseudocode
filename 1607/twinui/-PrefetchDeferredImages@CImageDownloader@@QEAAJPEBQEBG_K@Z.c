/*
 * XREFs of ?PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z @ 0x18031E774
 * Callers:
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x180314AB0 (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_8c88eeafb0d3728f4af3bca946258bc6_::__lambda_8c88eeafb0d3728f4af3bca946258bc6_ @ 0x1800CBDF4 (_lambda_8c88eeafb0d3728f4af3bca946258bc6_--__lambda_8c88eeafb0d3728f4af3bca946258bc6_.c)
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@@012@AEAPEBQEBGAEA_K$$QEBQEAVCImageDownloader@@@Z @ 0x18031D774 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownload_ea_18031D774.c)
 *     ??$QueueTask@V_lambda_bc0dda32adbc8e17392e28e617a020cb_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_bc0dda32adbc8e17392e28e617a020cb_@@@Z @ 0x18031D7C8 (--$QueueTask@V_lambda_bc0dda32adbc8e17392e28e617a020cb_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18031F08C (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 */

__int64 __fastcall CImageDownloader::PrefetchDeferredImages(
        CImageDownloader *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  CImageDownloader *v8; // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+28h] [rbp-8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  const unsigned __int16 *const *v11; // [rsp+58h] [rbp+28h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp+30h] BYREF
  struct IImageDownloadedEventHandler *v13; // [rsp+68h] [rbp+38h] BYREF

  v12 = a3;
  v11 = a2;
  v10 = 0LL;
  v13 = this;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTaskGroup,CImageDownloadTaskGroup,unsigned short const * const * &,unsigned __int64 &,CImageDownloader * const>(
         &v10,
         &v11,
         &v12,
         &v13);
  if ( v4 >= 0 )
  {
    v4 = CImageDownloader::_CheckIfShutdown(this);
    if ( v4 >= 0 )
    {
      v13 = this;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v13);
      v8 = this;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v8);
      v9 = v10;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
      v4 = Windows::Internal::ComTaskPool::QueueTask<_lambda_bc0dda32adbc8e17392e28e617a020cb_>(
             v6,
             v5,
             *((_DWORD *)this + 10),
             &v8);
      lambda_8c88eeafb0d3728f4af3bca946258bc6_::__lambda_8c88eeafb0d3728f4af3bca946258bc6_((__int64 *)&v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v4;
}
