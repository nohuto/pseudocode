/*
 * XREFs of ?ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEAPEAU3@@Z @ 0x1804B33C8
 * Callers:
 *     ?PadWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1804B2D4C (-PadWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 *     ?ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1804B32E0 (-ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 * Callees:
 *     ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180015E3C (-ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolation.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x180015F4C (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileIconLoader::ScaleWicBitmapIfRequired(
        TileIconLoader::GetIconParamsPriv *params,
        IWICBitmapScaler *original,
        bool keepProportions,
        Microsoft::WRL::ComPtr<IWICBitmapScaler> *scaled)
{
  IWICBitmapSource *ptr; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edi
  unsigned int v11; // edx
  __int64 v13; // rax
  WICBitmapDitherType v14; // r9d
  HRESULT v15; // eax
  IWICBitmapSource *TargetSize; // rax
  int v17; // eax
  int cy; // edx
  unsigned int originalHeight; // [rsp+30h] [rbp-50h] BYREF
  unsigned int originalWidth; // [rsp+34h] [rbp-4Ch] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> converted; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> tempBitmap; // [rsp+40h] [rbp-40h] BYREF
  _GUID v23; // [rsp+50h] [rbp-30h] BYREF
  _GUID imagePixelFormat; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  scaled->ptr_ = 0LL;
  tempBitmap.ptr_ = original;
  ptr = original;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&tempBitmap);
  v9 = ptr->GetSize(ptr, &originalWidth, &originalHeight);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 411;
LABEL_29:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v11, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v9);
    goto LABEL_7;
  }
  if ( originalWidth == params->TargetSize.cx && originalHeight == params->TargetSize.cy )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&tempBitmap);
    scaled->ptr_ = original;
  }
  else
  {
    *(_QWORD *)&imagePixelFormat.Data1 = 0LL;
    *(_QWORD *)imagePixelFormat.Data4 = 0LL;
    v9 = original->GetPixelFormat(original, &imagePixelFormat);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 417;
      goto LABEL_29;
    }
    v13 = *(_QWORD *)&imagePixelFormat.Data1 - *(_QWORD *)&GUID_WICPixelFormat32bppBGRA.Data1;
    if ( *(_QWORD *)&imagePixelFormat.Data1 == *(_QWORD *)&GUID_WICPixelFormat32bppBGRA.Data1 )
      v13 = *(_QWORD *)imagePixelFormat.Data4 - *(_QWORD *)GUID_WICPixelFormat32bppBGRA.Data4;
    if ( v13 )
    {
      converted.ptr_ = 0LL;
      v23 = GUID_WICPixelFormat32bppBGRA;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&converted);
      v15 = ConvertWICBitmapPixelFormat(params->ImagingFactory.ptr_, original, &v23, v14, &converted.ptr_);
      v10 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1ACu,
          "shell\\lib\\tileiconloader\\tileiconloader.cpp",
          v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&converted);
        goto LABEL_7;
      }
      ptr = converted.ptr_;
      tempBitmap.ptr_ = converted.ptr_;
      converted.ptr_ = original;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&converted);
    }
    TargetSize = (IWICBitmapSource *)params->TargetSize;
    converted.ptr_ = TargetSize;
    if ( keepProportions )
    {
      if ( MulDiv(originalHeight, (int)TargetSize, originalWidth) <= 1 )
        v17 = 1;
      else
        v17 = MulDiv(originalHeight, params->TargetSize.cx, originalWidth);
      cy = params->TargetSize.cy;
      if ( v17 > cy )
      {
        if ( MulDiv(originalWidth, cy, originalHeight) <= 1 )
          LODWORD(converted.ptr_) = 1;
        else
          LODWORD(converted.ptr_) = MulDiv(originalWidth, params->TargetSize.cy, originalHeight);
      }
      else if ( MulDiv(originalHeight, params->TargetSize.cx, originalWidth) <= 1 )
      {
        HIDWORD(converted.ptr_) = 1;
      }
      else
      {
        HIDWORD(converted.ptr_) = MulDiv(originalHeight, params->TargetSize.cx, originalWidth);
      }
    }
    v9 = ScaleWICBitmapSource(
           params->ImagingFactory.ptr_,
           ptr,
           WICBitmapInterpolationModeHighQualityCubic,
           (tagSIZE)converted.ptr_,
           0,
           scaled);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 453;
      goto LABEL_29;
    }
  }
  v10 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempBitmap);
  return v10;
}
