/*
 * XREFs of ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E6790
 * Callers:
 *     ?MarshalIconAsStream@CJumpViewContextMenuWrapper@@UEAAJPEAUHBITMAP__@@PEAPEAUIStream@@@Z @ 0x1803E6C10 (-MarshalIconAsStream@CJumpViewContextMenuWrapper@@UEAAJPEAUHBITMAP__@@PEAPEAUIStream@@@Z.c)
 *     ?GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D47C4 (-GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x1800C4A74 (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1803E68B4 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 */

__int64 __fastcall GetStreamFromHBITMAP(HBITMAP a1, __int64 a2, _DWORD *a3, __int64 a4, struct IWICBitmapSource *a5)
{
  struct IWICBitmapSource *v5; // rsi
  int Instance; // edi
  int v8; // eax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, struct IWICBitmapSource *); // rbx
  GUID v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct IWICBitmapSource *); // [rsp+70h] [rbp+30h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+78h] [rbp+38h] BYREF

  v5 = a5;
  ppv = 0LL;
  *a3 = 2;
  v5->lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    a5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    Instance = ConvertHBITMAPToWICBitmap(ppv, a1, 0, &a5);
    if ( Instance >= 0 )
    {
      v12 = 0LL;
      v11 = GUID_WICPixelFormat32bppBGRA;
      v8 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource *, GUID *, GUID *, int, __int64 (__fastcall ****)(_QWORD, GUID *, struct IWICBitmapSource *)))GetStreamOfWICBitmapSourceWithOptions)(
             ppv,
             a5,
             &GUID_ContainerFormatBmp,
             &v11,
             1,
             &v12);
      v9 = v12;
      Instance = v8;
      if ( v8 >= 0 )
        Instance = (**v12)(v12, &GUID_0000000c_0000_0000_c000_000000000046, v5);
      if ( v9 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct IWICBitmapSource *)))(*v9)[2])(v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
