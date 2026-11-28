/*
 * XREFs of ?ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1804B32E0
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x1804B1DD0 (TileIconLoader--GetIconAsWicBitmap.c)
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x1804B202C (TileIconLoader--GetIconAsWicBitmap_0.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PadWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1804B2D4C (-PadWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 *     ?ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEAPEAU3@@Z @ 0x1804B33C8 (-ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEA.c)
 */

__int64 __fastcall TileIconLoader::ResizeBitmapIfRequired(
        TileIconLoader::GetIconParamsPriv *params,
        IWICBitmapSource *original,
        IWICBitmapSource **resized)
{
  IWICBitmapSource *v5; // rbx
  Windows::Internal::Shell::StartUI::GetIconSizing Sizing; // edi
  HRESULT v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // edx
  IWICBitmapSource *ptr; // rax
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<IWICBitmapSource> scaled; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> tempBitmap; // [rsp+48h] [rbp+28h] BYREF

  *resized = 0LL;
  tempBitmap.ptr_ = original;
  v5 = original;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&tempBitmap);
  Sizing = params->Sizing;
  if ( Sizing == GetIconSizing_None )
    goto LABEL_9;
  scaled.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&scaled);
  if ( Sizing != GetIconSizing_Pad )
  {
    v7 = TileIconLoader::ScaleWicBitmapIfRequired(params, v5, Sizing == GetIconSizing_Fit, &scaled.ptr_);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 576;
      goto LABEL_7;
    }
    goto LABEL_8;
  }
  v7 = TileIconLoader::PadWicBitmapIfRequired(params, v5, &scaled.ptr_);
  v8 = v7;
  if ( v7 >= 0 )
  {
LABEL_8:
    ptr = scaled.ptr_;
    scaled.ptr_ = v5;
    v5 = ptr;
    tempBitmap.ptr_ = ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&scaled);
LABEL_9:
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&tempBitmap);
    v8 = 0;
    *resized = v5;
    goto LABEL_10;
  }
  v9 = 570;
LABEL_7:
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v9, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&scaled);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempBitmap);
  return v8;
}
