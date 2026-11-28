/*
 * XREFs of ?LoadBitmapFromResource@GDIHelpers@@YAJPEAUHINSTANCE__@@PEBG1PEAPEAUHBITMAP__@@@Z @ 0x1803539C0
 * Callers:
 *     _lambda_a6c7c853bafc99c46def5e1c4c625db5_::operator() @ 0x180352EA4 (_lambda_a6c7c853bafc99c46def5e1c4c625db5_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z @ 0x180062DBC (-PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z.c)
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUHBITMAP__@@@Z @ 0x1800C4B58 (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z @ 0x180353C64 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAU.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GDIHelpers::LoadBitmapFromResource(
        GDIHelpers *this,
        HINSTANCE a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  HRESULT Instance; // ebx
  __int64 v6; // r8
  HBITMAP v7; // rdx
  HBITMAP v8; // rdi
  __int64 v9; // rcx
  struct IWICImagingFactory *ppv; // [rsp+30h] [rbp-20h] BYREF
  struct IWICBitmapSource *v12[3]; // [rsp+38h] [rbp-18h] BYREF
  HBITMAP v13; // [rsp+80h] [rbp+30h] BYREF
  __int64 v14; // [rsp+88h] [rbp+38h] BYREF

  v13 = (HBITMAP)a3;
  v12[1] = (struct IWICBitmapSource *)-2LL;
  *(_QWORD *)a4 = 0LL;
  v14 = 0LL;
  Instance = SHCreateStreamOnModuleResourceW(this, a2, L"IMAGE", &v14);
  if ( Instance >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      v12[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
      Instance = LoadImageWithWIC(ppv, v14, v6, v12);
      if ( Instance >= 0 )
      {
        v13 = 0LL;
        Instance = ConvertIWICBitmapSourceTo32bppHBITMAP(v12[0], ppv, &v13);
        if ( Instance >= 0 )
        {
          v8 = (HBITMAP)GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)v13, v7);
          CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v13);
          v13 = v8;
          if ( v8 )
          {
            Instance = 0;
            v13 = 0LL;
            *(_QWORD *)a4 = v8;
          }
          else
          {
            Instance = -2147024882;
          }
        }
        CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  v9 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)Instance;
}
