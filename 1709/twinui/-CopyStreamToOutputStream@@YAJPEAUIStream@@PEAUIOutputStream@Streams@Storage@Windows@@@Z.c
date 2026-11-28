/*
 * XREFs of ?CopyStreamToOutputStream@@YAJPEAUIStream@@PEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x1804A2C64
 * Callers:
 *     ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x1804A3710 (-Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationWithProgressCompletedHandler@_K_K@Foundation@Windows@@U?$IAsyncOperationWithProgress@_K_K@23@@@YAJPEAU?$IAsyncOperationWithProgress@_K_K@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1804A217C (--$WaitForCompletion@U-$IAsyncOperationWithProgressCompletedHandler@_K_K@Foundation@Windows@@U-$.c)
 */

__int64 __fastcall CopyStreamToOutputStream(
        IStream *pSourceStream,
        Windows::Storage::Streams::IOutputStream *pDestinationStream)
{
  int ActivationFactory; // ebx
  HSTRING__ *hstr; // rbx
  Windows::Storage::Streams::IRandomAccessStreamStatics *ptr; // rbx
  HRESULT v7; // edx
  void *v8; // r8
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationWithProgress<unsigned __int64,unsigned __int64> > spCopyOperation; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamStatics> spStreamStatics; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IInputStream> spInputStream; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v13; // [rsp+48h] [rbp-28h] BYREF

  ActivationFactory = IStream_Reset(pSourceStream);
  if ( ActivationFactory >= 0 )
  {
    spInputStream.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInputStream);
    ActivationFactory = CreateRandomAccessStreamOverStream(
                          pSourceStream,
                          0LL,
                          &GUID_905a0fe2_bc53_11df_8c49_001e4fc686da,
                          &spInputStream);
    if ( ActivationFactory >= 0 )
    {
      spStreamStatics.ptr_ = 0LL;
      v13.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v13,
        RuntimeClass_Windows_Storage_Streams_RandomAccessStream,
        0x2Bu,
        0x2Au);
      hstr = v13.hstr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStreamStatics);
      ActivationFactory = RoGetActivationFactory(hstr, &GUID_524cedcf_6e29_4ce5_9573_6b753db66c3a, &spStreamStatics);
      if ( ActivationFactory >= 0 )
      {
        spCopyOperation.ptr_ = 0LL;
        ptr = spStreamStatics.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCopyOperation);
        ActivationFactory = ptr->CopyAsync(ptr, spInputStream.ptr_, pDestinationStream, &spCopyOperation.ptr_);
        if ( ActivationFactory >= 0 )
          ActivationFactory = WaitForCompletion<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<unsigned __int64,unsigned __int64>,Windows::Foundation::IAsyncOperationWithProgress<unsigned __int64,unsigned __int64>>(
                                spCopyOperation.ptr_,
                                v7,
                                v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCopyOperation);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStreamStatics);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInputStream);
  }
  return (unsigned int)ActivationFactory;
}
