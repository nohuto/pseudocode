/*
 * XREFs of ?ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x18057C3C0
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x18057AF4C (TileIconLoader--GetIconAsWicBitmap.c)
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x18057B188 (TileIconLoader--GetIconAsWicBitmap_0.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PadWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x18057BE28 (-PadWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 *     ?ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEAPEAU3@@Z @ 0x18057C4BC (-ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEA.c)
 */

__int64 __fastcall TileIconLoader::ResizeBitmapIfRequired(
        TileIconLoader *this,
        struct TileIconLoader::GetIconParamsPriv *a2,
        struct IWICBitmapSource *a3,
        struct IWICBitmapSource **a4)
{
  struct TileIconLoader::GetIconParamsPriv *v6; // rbx
  int v7; // eax
  struct IWICBitmapSource **v8; // r9
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  bool v12; // di
  struct IWICBitmapSource *v13; // r8
  struct IWICBitmapSourceVtbl *lpVtbl; // rax
  struct IWICBitmapSource **savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  IWICBitmapSource v18; // [rsp+40h] [rbp+20h] BYREF
  struct TileIconLoader::GetIconParamsPriv *v19; // [rsp+48h] [rbp+28h] BYREF

  a3->lpVtbl = 0LL;
  v19 = a2;
  v6 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v19);
  v7 = *((_DWORD *)this + 4);
  if ( !v7 )
    goto LABEL_9;
  v18.lpVtbl = 0LL;
  if ( v7 != 1 )
  {
    v12 = v7 == 3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    LOBYTE(v13) = v12;
    v9 = TileIconLoader::ScaleWicBitmapIfRequired(this, v6, v13, (bool)&v18, savedregs);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 576LL;
      goto LABEL_7;
    }
    goto LABEL_8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v9 = TileIconLoader::PadWicBitmapIfRequired(this, (struct IWICBitmapSource *)v6, &v18, v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
LABEL_8:
    lpVtbl = v18.lpVtbl;
    v18.lpVtbl = (struct IWICBitmapSourceVtbl *)v6;
    v6 = (struct TileIconLoader::GetIconParamsPriv *)lpVtbl;
    v19 = (struct TileIconLoader::GetIconParamsPriv *)lpVtbl;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
LABEL_9:
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v19);
    v10 = 0;
    a3->lpVtbl = (struct IWICBitmapSourceVtbl *)v6;
    goto LABEL_10;
  }
  v11 = 570LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
    (const char *)(unsigned int)v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return v10;
}
