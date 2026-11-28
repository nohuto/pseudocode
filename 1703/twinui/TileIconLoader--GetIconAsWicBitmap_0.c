/*
 * XREFs of TileIconLoader::GetIconAsWicBitmap_0 @ 0x1804B202C
 * Callers:
 *     TileIconLoader::GetIconAsStreamImpl_IShellLinkW_ @ 0x1804B14B4 (TileIconLoader--GetIconAsStreamImpl_IShellLinkW_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TileIconLoader::GetFallbackIcon_0 @ 0x1804B1BBC (TileIconLoader--GetFallbackIcon_0.c)
 *     TileIconLoader::GetIconAsWicBitmapExtractIcon @ 0x1804B219C (TileIconLoader--GetIconAsWicBitmapExtractIcon.c)
 *     TileIconLoader::GetIconAsWicBitmapImageLists @ 0x1804B225C (TileIconLoader--GetIconAsWicBitmapImageLists.c)
 *     ?ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1804B32E0 (-ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsWicBitmap_0(
        TileIconLoader::GetIconParamsPriv *params,
        IShellLinkW *shellLink,
        IWICBitmapSource **bitmap)
{
  HRESULT Icon; // eax
  HRESULT IconAsWicBitmapImageLists; // eax
  unsigned int v8; // edx
  HRESULT v9; // eax
  IWICBitmapSource *ptr; // rdx
  unsigned int v11; // r8d
  HRESULT FallbackIcon_0; // eax
  unsigned int v13; // ebx
  unsigned int v14; // edx
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<IWICBitmapSource> tempBitmap; // [rsp+40h] [rbp+20h] BYREF

  tempBitmap.ptr_ = 0LL;
  params->TryOutOfProc = 0;
  *bitmap = 0LL;
  if ( (params->Options & 2) != 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempBitmap);
    Icon = TileIconLoader::GetIconAsWicBitmapExtractIcon(params, shellLink, &tempBitmap.ptr_);
    if ( Icon < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x2DDu, "shell\\lib\\tileiconloader\\tileiconloader.cpp", Icon);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempBitmap);
      IconAsWicBitmapImageLists = TileIconLoader::GetIconAsWicBitmapImageLists(params, shellLink, &tempBitmap.ptr_);
      if ( IconAsWicBitmapImageLists < 0 )
      {
        v8 = 736;
LABEL_8:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v8,
          "shell\\lib\\tileiconloader\\tileiconloader.cpp",
          IconAsWicBitmapImageLists);
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempBitmap);
    v9 = TileIconLoader::GetIconAsWicBitmapImageLists(params, shellLink, &tempBitmap.ptr_);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x2E5u, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempBitmap);
      IconAsWicBitmapImageLists = TileIconLoader::GetIconAsWicBitmapExtractIcon(params, shellLink, &tempBitmap.ptr_);
      if ( IconAsWicBitmapImageLists < 0 )
      {
        v8 = 744;
        goto LABEL_8;
      }
    }
  }
  if ( params->TryOutOfProc )
    goto LABEL_17;
  ptr = tempBitmap.ptr_;
  if ( tempBitmap.ptr_ )
  {
LABEL_14:
    FallbackIcon_0 = TileIconLoader::ResizeBitmapIfRequired(params, ptr, bitmap);
    v13 = FallbackIcon_0;
    if ( FallbackIcon_0 < 0 )
    {
      v14 = 758;
      goto LABEL_16;
    }
LABEL_17:
    v13 = 0;
    goto LABEL_18;
  }
  params->Options |= 2u;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempBitmap);
  FallbackIcon_0 = TileIconLoader::GetFallbackIcon_0(params, SIID_DOCNOASSOC, v11, &tempBitmap.ptr_);
  v13 = FallbackIcon_0;
  if ( FallbackIcon_0 >= 0 )
  {
    ptr = tempBitmap.ptr_;
    goto LABEL_14;
  }
  v14 = 754;
LABEL_16:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v14,
    "shell\\lib\\tileiconloader\\tileiconloader.cpp",
    FallbackIcon_0);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempBitmap);
  return v13;
}
