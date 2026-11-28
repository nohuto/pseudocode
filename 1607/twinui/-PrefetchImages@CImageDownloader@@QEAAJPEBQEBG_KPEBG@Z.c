/*
 * XREFs of ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x18031E824
 * Callers:
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x180314B88 (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@@012@AEAPEBQEBGAEA_K$$QEBQEAVCImageDownloader@@@Z @ 0x18031D774 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownload_ea_18031D774.c)
 *     ??$QueueTask@V_lambda_faeac713c2c818dcef7c74a603a1c626_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_faeac713c2c818dcef7c74a603a1c626_@@@Z @ 0x18031D848 (--$QueueTask@V_lambda_faeac713c2c818dcef7c74a603a1c626_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_faeac713c2c818dcef7c74a603a1c626_::_lambda_faeac713c2c818dcef7c74a603a1c626_ @ 0x18031D8C8 (_lambda_faeac713c2c818dcef7c74a603a1c626_--_lambda_faeac713c2c818dcef7c74a603a1c626_.c)
 *     _lambda_faeac713c2c818dcef7c74a603a1c626_::__lambda_faeac713c2c818dcef7c74a603a1c626_ @ 0x18031DB58 (_lambda_faeac713c2c818dcef7c74a603a1c626_--__lambda_faeac713c2c818dcef7c74a603a1c626_.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18031F08C (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18031F0C8 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 */

__int64 __fastcall CImageDownloader::PrefetchImages(
        CImageDownloader *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3,
        const unsigned __int16 *a4)
{
  int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-60h] BYREF
  __int64 v13[3]; // [rsp+28h] [rbp-58h] BYREF
  char v14; // [rsp+40h] [rbp-40h]
  __int64 v15[7]; // [rsp+48h] [rbp-38h] BYREF
  struct IImageDownloadedEventHandler *v16; // [rsp+A0h] [rbp+20h] BYREF
  const unsigned __int16 *const *v17; // [rsp+A8h] [rbp+28h] BYREF
  unsigned __int64 v18; // [rsp+B0h] [rbp+30h] BYREF

  v18 = a3;
  v17 = a2;
  v12 = 0LL;
  v16 = this;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTaskGroup,CImageDownloadTaskGroup,unsigned short const * const * &,unsigned __int64 &,CImageDownloader * const>(
         &v12,
         &v17,
         &v18,
         &v16);
  if ( v6 >= 0 )
  {
    memset(v13, 0, sizeof(v13));
    v14 = 0;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v13,
           (__int64)a4,
           0xFFFFFFFFFFFFFFFFuLL,
           v7);
    if ( v6 >= 0 )
    {
      v6 = CImageDownloader::_CheckIfShutdown(this);
      if ( v6 >= 0 )
      {
        CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(this);
        v16 = this;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v16);
        v8 = lambda_faeac713c2c818dcef7c74a603a1c626_::_lambda_faeac713c2c818dcef7c74a603a1c626_(
               (__int64)v15,
               &v16,
               v13,
               &v12);
        v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_faeac713c2c818dcef7c74a603a1c626_>(
               v10,
               v9,
               *((_DWORD *)this + 10),
               v8);
        lambda_faeac713c2c818dcef7c74a603a1c626_::__lambda_faeac713c2c818dcef7c74a603a1c626_(v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)v6;
}
