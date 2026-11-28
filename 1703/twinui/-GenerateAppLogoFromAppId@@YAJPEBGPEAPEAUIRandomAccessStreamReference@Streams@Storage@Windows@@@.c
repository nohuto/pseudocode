/*
 * XREFs of ?GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1803EC278
 * Callers:
 *     ?GenerateAppLogoFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1803EBC00 (-GenerateAppLogoFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIRandomAccessStreamReference@Strea.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803EBF7C (--$GetActivationFactory@V-$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@.c)
 *     ?GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EC808 (-GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GU.c)
 */

__int64 __fastcall GenerateAppLogoFromAppId(
        const wchar_t *pszAppId,
        Windows::Storage::Streams::IRandomAccessStreamReference **ppAppLogo)
{
  int StreamFromSharedBitmap; // ebx
  int v5; // eax
  IShellItemImageFactoryPriv *ptr; // rbx
  BITMAP_VERSION v7; // edx
  const _GUID *v8; // r9
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics> spStreamRefStatics; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStream> spRandomAccessBmpStream; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IStream> spBmpStream; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<ISharedBitmap> spSharedBitmap; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IShellItemImageFactoryPriv> spImageFactory; // [rsp+50h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v15; // [rsp+58h] [rbp-28h] BYREF

  spImageFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImageFactory);
  StreamFromSharedBitmap = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             pszAppId,
                             &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
                             (void **)&spImageFactory.ptr_);
  if ( StreamFromSharedBitmap >= 0 )
  {
    spSharedBitmap.ptr_ = 0LL;
    v5 = ScaleRelativePixelsForDevice(1LL);
    ptr = spImageFactory.ptr_;
    LODWORD(spStreamRefStatics.ptr_) = v5;
    HIDWORD(spStreamRefStatics.ptr_) = v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharedBitmap);
    StreamFromSharedBitmap = ((__int64 (__fastcall *)(IShellItemImageFactoryPriv *, Windows::Storage::Streams::IRandomAccessStreamReferenceStatics *, __int64, Microsoft::WRL::ComPtr<ISharedBitmap> *))ptr->GetSharedBitmap)(
                               ptr,
                               spStreamRefStatics.ptr_,
                               40LL,
                               &spSharedBitmap);
    if ( StreamFromSharedBitmap >= 0 )
    {
      spBmpStream.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBmpStream);
      StreamFromSharedBitmap = GetStreamFromSharedBitmap(
                                 spSharedBitmap.ptr_,
                                 v7,
                                 (WTS_STREAMTYPE *)&spRandomAccessBmpStream,
                                 v8,
                                 (void **)&spBmpStream.ptr_);
      if ( StreamFromSharedBitmap >= 0 )
      {
        spRandomAccessBmpStream.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRandomAccessBmpStream);
        StreamFromSharedBitmap = CreateRandomAccessStreamOverStream(
                                   spBmpStream.ptr_,
                                   0LL,
                                   &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                   &spRandomAccessBmpStream);
        if ( StreamFromSharedBitmap >= 0 )
        {
          spStreamRefStatics.ptr_ = 0LL;
          v15.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v15,
            RuntimeClass_Windows_Storage_Streams_RandomAccessStreamReference,
            0x34u,
            0x33u);
          StreamFromSharedBitmap = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>>(
                                     v15.hstr_,
                                     (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics> >)&spStreamRefStatics);
          if ( StreamFromSharedBitmap >= 0 )
            StreamFromSharedBitmap = spStreamRefStatics.ptr_->CreateFromStream(
                                       spStreamRefStatics.ptr_,
                                       spRandomAccessBmpStream.ptr_,
                                       ppAppLogo);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStreamRefStatics);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRandomAccessBmpStream);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBmpStream);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharedBitmap);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImageFactory);
  return (unsigned int)StreamFromSharedBitmap;
}
