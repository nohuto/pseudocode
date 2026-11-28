/*
 * XREFs of ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1805ABF44
 * Callers:
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1805AC3E0 (-Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1803E68B4 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 *     ?CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1805AC060 (-CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@.c)
 */

__int64 __fastcall CreateReadOnlyRandomAccessStreamFromHBITMAP(
        HBITMAP a1,
        const struct _GUID *a2,
        struct Windows::Storage::Streams::IRandomAccessStream **a3)
{
  HRESULT OnlyRandomAccessStreamOverStream; // edi
  LPVOID v6; // rbx
  int StreamOfWICBitmapSourceWithOptions; // eax
  struct IStream *v8; // rbx
  GUID v10; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  struct IWICBitmapSource *v12; // [rsp+80h] [rbp+40h] BYREF
  struct IStream *v13; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  OnlyRandomAccessStreamOverStream = CoCreateInstance(
                                       &CLSID_WICImagingFactory2,
                                       0LL,
                                       1u,
                                       &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                       &ppv);
  if ( OnlyRandomAccessStreamOverStream >= 0 )
  {
    v12 = 0LL;
    v6 = ppv;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
    OnlyRandomAccessStreamOverStream = (*(__int64 (__fastcall **)(LPVOID, HBITMAP, _QWORD, _QWORD, struct IWICBitmapSource **))(*(_QWORD *)v6 + 168LL))(
                                         v6,
                                         a1,
                                         0LL,
                                         0LL,
                                         &v12);
    if ( OnlyRandomAccessStreamOverStream >= 0 )
    {
      v13 = 0LL;
      v10 = GUID_WICPixelFormat32bppBGRA;
      StreamOfWICBitmapSourceWithOptions = GetStreamOfWICBitmapSourceWithOptions(
                                             ppv,
                                             v12,
                                             (__int64)&GUID_ContainerFormatBmp,
                                             &v10,
                                             0,
                                             &v13);
      v8 = v13;
      OnlyRandomAccessStreamOverStream = StreamOfWICBitmapSourceWithOptions;
      if ( StreamOfWICBitmapSourceWithOptions >= 0 )
        OnlyRandomAccessStreamOverStream = CreateReadOnlyRandomAccessStreamOverStream(v13, a3);
      if ( v8 )
        ((void (__fastcall *)(struct IStream *))v8->Release)(v8);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)OnlyRandomAccessStreamOverStream;
}
