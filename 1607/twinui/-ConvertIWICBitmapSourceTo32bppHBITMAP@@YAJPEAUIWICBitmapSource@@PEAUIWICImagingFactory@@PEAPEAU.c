/*
 * XREFs of ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUHBITMAP__@@@Z @ 0x1800C4B58
 * Callers:
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x1800C48F4 (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 *     ?LoadBitmapFromResource@GDIHelpers@@YAJPEAUHINSTANCE__@@PEBG1PEAPEAUHBITMAP__@@@Z @ 0x1803539C0 (-LoadBitmapFromResource@GDIHelpers@@YAJPEAUHINSTANCE__@@PEBG1PEAPEAUHBITMAP__@@@Z.c)
 *     ?_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBitmap@@@Z @ 0x18056B8D8 (-_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBit.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1800C4C54 (-Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ConvertIWICBitmapSourceTo32bppHBITMAP(
        struct IWICBitmapSource *a1,
        struct IWICImagingFactory *a2,
        HBITMAP *a3)
{
  struct IWICBitmapSource *v6; // rbx
  int v7; // edi
  __int64 v8; // rcx
  struct IWICBitmapSource *v10; // [rsp+48h] [rbp-19h] BYREF
  struct IWICBitmapSource *v11; // [rsp+50h] [rbp-11h]
  GUID v12; // [rsp+58h] [rbp-9h] BYREF
  __int64 v13; // [rsp+68h] [rbp+7h]
  _QWORD v14[2]; // [rsp+70h] [rbp+Fh] BYREF

  v13 = -2LL;
  *a3 = 0LL;
  v12 = GUID_WICPixelFormat32bppBGRA;
  v6 = 0LL;
  v11 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _QWORD *))a1->lpVtbl->GetPixelFormat)(a1, v14);
  v8 = v14[0] - *(_QWORD *)&GUID_WICPixelFormat32bppBGRA.Data1;
  if ( v14[0] == *(_QWORD *)&GUID_WICPixelFormat32bppBGRA.Data1 )
    v8 = v14[1] - *(_QWORD *)v12.Data4;
  if ( v8 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v7 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource **))a2->lpVtbl->CreateFormatConverter)(
           a2,
           &v10);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))v10->lpVtbl[1].QueryInterface)(
             v10,
             a1,
             &v12,
             0LL,
             0LL,
             0LL,
             0);
      if ( v7 >= 0 )
      {
        v6 = v10;
        v10 = 0LL;
        v11 = v6;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    v6 = a1;
    v11 = a1;
    ((void (__fastcall *)(struct IWICBitmapSource *))a1->lpVtbl->AddRef)(a1);
  }
  if ( v7 >= 0 )
    v7 = Convert32bppIWICBitmapSourceToHBITMAP(v6, a3);
  if ( v6 )
  {
    v11 = 0LL;
    ((void (__fastcall *)(struct IWICBitmapSource *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v7;
}
