/*
 * XREFs of ?ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEAPEAU3@@Z @ 0x18057C4BC
 * Callers:
 *     ?PadWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x18057BE28 (-PadWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 *     ?ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x18057C3C0 (-ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x1803A42F4 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1803A4D18 (-ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolation.c)
 */

__int64 __fastcall TileIconLoader::ScaleWicBitmapIfRequired(
        TileIconLoader *this,
        struct IWICBitmapSource *a2,
        struct IWICBitmapSource *a3,
        struct IWICBitmapSource **a4)
{
  char v6; // r12
  struct IWICBitmapSource *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v13; // rax
  enum WICBitmapDitherType v14; // r9d
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  int v18; // edx
  int nNumber; // [rsp+30h] [rbp-50h] BYREF
  int nDenominator; // [rsp+34h] [rbp-4Ch] BYREF
  struct tagSIZE v21; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22[2]; // [rsp+40h] [rbp-40h] BYREF
  struct _GUID v23; // [rsp+50h] [rbp-30h] BYREF
  __int64 v24; // [rsp+60h] [rbp-20h] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a4 = 0LL;
  v22[0] = (__int64)a2;
  v6 = (char)a3;
  v8 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v22);
  v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, int *, int *))v8->lpVtbl->GetSize)(
         v8,
         &nDenominator,
         &nNumber);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 411LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_7;
  }
  if ( nDenominator == *((_DWORD *)this + 2) && nNumber == *((_DWORD *)this + 3) )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v22);
    *a4 = a2;
  }
  else
  {
    v24 = 0LL;
    v25 = 0LL;
    v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, __int64 *))a2->lpVtbl->GetPixelFormat)(a2, &v24);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 417LL;
      goto LABEL_29;
    }
    v13 = v24 - *(_QWORD *)&GUID_WICPixelFormat32bppBGRA.Data1;
    if ( v24 == *(_QWORD *)&GUID_WICPixelFormat32bppBGRA.Data1 )
      v13 = v25 - *(_QWORD *)GUID_WICPixelFormat32bppBGRA.Data4;
    if ( v13 )
    {
      v21 = 0LL;
      v23 = GUID_WICPixelFormat32bppBGRA;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      v15 = ConvertWICBitmapPixelFormat(
              *(struct IWICImagingFactory **)this,
              a2,
              &v23,
              v14,
              (struct IWICBitmapSource **)&v21);
      v10 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AC,
          (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        goto LABEL_7;
      }
      v8 = (struct IWICBitmapSource *)v21;
      v22[0] = (__int64)v21;
      v21 = (struct tagSIZE)a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    }
    v16 = *((_QWORD *)this + 1);
    v21 = (struct tagSIZE)v16;
    if ( v6 )
    {
      if ( MulDiv(nNumber, v16, nDenominator) <= 1 )
        v17 = 1;
      else
        v17 = MulDiv(nNumber, *((_DWORD *)this + 2), nDenominator);
      v18 = *((_DWORD *)this + 3);
      if ( v17 > v18 )
      {
        if ( MulDiv(nDenominator, v18, nNumber) <= 1 )
          v21.cx = 1;
        else
          v21.cx = MulDiv(nDenominator, *((_DWORD *)this + 3), nNumber);
      }
      else if ( MulDiv(nNumber, *((_DWORD *)this + 2), nDenominator) <= 1 )
      {
        v21.cy = 1;
      }
      else
      {
        v21.cy = MulDiv(nNumber, *((_DWORD *)this + 2), nDenominator);
      }
    }
    v9 = ScaleWICBitmapSource(
           *(struct IWICImagingFactory **)this,
           v8,
           WICBitmapInterpolationModeHighQualityCubic,
           v21,
           0,
           a4);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 453LL;
      goto LABEL_29;
    }
  }
  v10 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
  return v10;
}
