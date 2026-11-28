/*
 * XREFs of TileIconLoader::SerializeBitmap @ 0x1804B362C
 * Callers:
 *     TileIconLoader::GetIconAsStreamImpl_IShellItem_ @ 0x1804B12F4 (TileIconLoader--GetIconAsStreamImpl_IShellItem_.c)
 *     TileIconLoader::GetIconAsStreamImpl_IShellLinkW_ @ 0x1804B14B4 (TileIconLoader--GetIconAsStreamImpl_IShellLinkW_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1802E0450 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall TileIconLoader::SerializeBitmap(
        TileIconLoader::GetIconParamsPriv *params,
        IWICBitmapSource *bitmap,
        IStream **stream)
{
  Windows::Internal::Shell::StartUI::GetIconOptions Options; // ebx
  GUID *v7; // r8
  HRESULT StreamOfWICBitmapSourceWithOptions; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  IStream *ptr; // rdi
  HRESULT v12; // eax
  IStream *v13; // rbx
  Microsoft::WRL::ComPtr<IStream> imageStream; // [rsp+30h] [rbp-49h] BYREF
  _GUID sharedStream; // [rsp+40h] [rbp-39h] OVERLAPPED BYREF
  tagSTATSTG stat; // [rsp+50h] [rbp-29h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  *stream = 0LL;
  Options = params->Options;
  imageStream.ptr_ = 0LL;
  sharedStream = GUID_WICPixelFormat32bppBGRA;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageStream);
  v7 = &GUID_ContainerFormatPng;
  if ( (Options & 0x10) == 0 )
    v7 = &GUID_ContainerFormatBmp;
  StreamOfWICBitmapSourceWithOptions = GetStreamOfWICBitmapSourceWithOptions(
                                         (IStream **)params->ImagingFactory.ptr_,
                                         bitmap,
                                         v7,
                                         &sharedStream,
                                         Telemetry,
                                         &imageStream.ptr_);
  v9 = StreamOfWICBitmapSourceWithOptions;
  if ( StreamOfWICBitmapSourceWithOptions >= 0 )
  {
    if ( (params->Options & 8) != 0 )
    {
      memset_0(&stat, 0, sizeof(stat));
      ptr = imageStream.ptr_;
      StreamOfWICBitmapSourceWithOptions = imageStream.ptr_->Stat(imageStream.ptr_, &stat, 1u);
      v9 = StreamOfWICBitmapSourceWithOptions;
      if ( StreamOfWICBitmapSourceWithOptions < 0 )
      {
        v10 = 128;
        goto LABEL_8;
      }
      if ( stat.cbSize.HighPart )
      {
        v9 = -2147418113;
        wil::details::in1diag3::Return_Hr(retaddr, 0x83u, "shell\\lib\\tileiconloader\\tileiconloader.cpp", -2147418113);
        goto LABEL_16;
      }
      *(_QWORD *)&sharedStream.Data1 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sharedStream);
      v12 = SHCreateReadOnlySharedMemoryStream(
              ptr,
              stat.cbSize.LowPart,
              &GUID_0000000c_0000_0000_c000_000000000046,
              &sharedStream);
      v9 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x86u,
          "shell\\lib\\tileiconloader\\tileiconloader.cpp",
          v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sharedStream);
        goto LABEL_16;
      }
      v13 = *(IStream **)&sharedStream.Data1;
      imageStream.ptr_ = *(IStream **)&sharedStream.Data1;
      *(_QWORD *)&sharedStream.Data1 = ptr;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sharedStream);
    }
    else
    {
      v13 = imageStream.ptr_;
    }
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&imageStream);
    *stream = v13;
    v9 = 0;
    goto LABEL_16;
  }
  v10 = 123;
LABEL_8:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v10,
    "shell\\lib\\tileiconloader\\tileiconloader.cpp",
    StreamOfWICBitmapSourceWithOptions);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageStream);
  return v9;
}
