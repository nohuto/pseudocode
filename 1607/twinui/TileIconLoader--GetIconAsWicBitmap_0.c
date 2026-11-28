/*
 * XREFs of TileIconLoader::GetIconAsWicBitmap_0 @ 0x18057B188
 * Callers:
 *     TileIconLoader::GetIconAsStreamImpl_IShellLinkW_ @ 0x18057A68C (TileIconLoader--GetIconAsStreamImpl_IShellLinkW_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TileIconLoader::GetFallbackIcon_0 @ 0x18057AD6C (TileIconLoader--GetFallbackIcon_0.c)
 *     TileIconLoader::GetIconAsWicBitmapExtractIcon @ 0x18057B2FC (TileIconLoader--GetIconAsWicBitmapExtractIcon.c)
 *     TileIconLoader::GetIconAsWicBitmapImageLists @ 0x18057B3B0 (TileIconLoader--GetIconAsWicBitmapImageLists.c)
 *     ?ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x18057C3C0 (-ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsWicBitmap_0(TileIconLoader *this, __int64 a2, struct IWICBitmapSource *a3)
{
  int IconAsWicBitmapExtractIcon; // eax
  struct IWICBitmapSource **v7; // r9
  int IconAsWicBitmapImageLists; // eax
  __int64 v9; // rdx
  int v10; // eax
  struct TileIconLoader::GetIconParamsPriv *v11; // rdx
  __int64 v12; // r8
  int FallbackIcon_0; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct TileIconLoader::GetIconParamsPriv *v18; // [rsp+40h] [rbp+20h] BYREF

  v18 = 0LL;
  *((_BYTE *)this + 24) = 0;
  a3->lpVtbl = 0LL;
  if ( (*((_BYTE *)this + 20) & 2) != 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    IconAsWicBitmapExtractIcon = TileIconLoader::GetIconAsWicBitmapExtractIcon(this, a2, &v18);
    if ( IconAsWicBitmapExtractIcon < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2DD,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)IconAsWicBitmapExtractIcon);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      IconAsWicBitmapImageLists = TileIconLoader::GetIconAsWicBitmapImageLists(this, a2, &v18);
      if ( IconAsWicBitmapImageLists < 0 )
      {
        v9 = 736LL;
LABEL_8:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v9,
          (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
          (const char *)(unsigned int)IconAsWicBitmapImageLists);
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v10 = TileIconLoader::GetIconAsWicBitmapImageLists(this, a2, &v18);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E5,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      IconAsWicBitmapImageLists = TileIconLoader::GetIconAsWicBitmapExtractIcon(this, a2, &v18);
      if ( IconAsWicBitmapImageLists < 0 )
      {
        v9 = 744LL;
        goto LABEL_8;
      }
    }
  }
  if ( *((_BYTE *)this + 24) )
    goto LABEL_17;
  v11 = v18;
  if ( v18 )
  {
LABEL_14:
    FallbackIcon_0 = TileIconLoader::ResizeBitmapIfRequired(this, v11, a3, v7);
    v14 = FallbackIcon_0;
    if ( FallbackIcon_0 < 0 )
    {
      v15 = 758LL;
      goto LABEL_16;
    }
LABEL_17:
    v14 = 0;
    goto LABEL_18;
  }
  *((_DWORD *)this + 5) |= 2u;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  FallbackIcon_0 = TileIconLoader::GetFallbackIcon_0(
                     (__int64)this,
                     SIID_DOCNOASSOC,
                     v12,
                     (struct IWICBitmapSource **)&v18);
  v14 = FallbackIcon_0;
  if ( FallbackIcon_0 >= 0 )
  {
    v11 = v18;
    goto LABEL_14;
  }
  v15 = 754LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
    (const char *)(unsigned int)FallbackIcon_0);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v14;
}
