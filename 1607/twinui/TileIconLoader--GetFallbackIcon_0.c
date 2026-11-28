/*
 * XREFs of TileIconLoader::GetFallbackIcon_0 @ 0x18057AD6C
 * Callers:
 *     TileIconLoader::GetFallbackIcon @ 0x18057AC14 (TileIconLoader--GetFallbackIcon.c)
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x18057B188 (TileIconLoader--GetIconAsWicBitmap_0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z @ 0x180576F9C (-ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHICON__@@XZ @ 0x18057A840 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@.c)
 */

__int64 __fastcall TileIconLoader::GetFallbackIcon_0(
        __int64 a1,
        SHSTOCKICONID a2,
        __int64 a3,
        struct IWICBitmapSource **a4)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  UINT nIconSize; // ebx
  HICON *v10; // rax
  HRESULT IconW; // eax
  __int64 v12; // rdx
  unsigned __int16 *v13; // rdi
  UINT v14; // ebx
  HICON *v15; // rax
  __int64 v16; // r9
  HICON hIcon[2]; // [rsp+30h] [rbp-D0h] BYREF
  SHSTOCKICONINFO psii; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a4 = 0LL;
  psii.cbSize = 544;
  memset_0(&psii.hIcon, 0, 0x218uLL);
  v7 = SHGetStockIconInfo(a2, 0, &psii);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  hIcon[0] = 0LL;
  nIconSize = *(unsigned __int16 *)(a1 + 8);
  v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>>::operator&(hIcon);
  IconW = SHDefExtractIconW(psii.szPath, psii.iIcon, 0x102u, v10, 0LL, nIconSize);
  v8 = IconW;
  if ( IconW >= 0 )
  {
    v13 = (unsigned __int16 *)&unk_1806CB108;
    while ( v8 )
    {
      v14 = *v13;
      v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>>::operator&(hIcon);
      IconW = SHDefExtractIconW(psii.szPath, psii.iIcon, 0x102u, v15, 0LL, v14);
      v8 = IconW;
      if ( IconW < 0 )
      {
        v12 = 65LL;
        goto LABEL_14;
      }
      v13 += 2;
      if ( v13 == (unsigned __int16 *)&unk_1806CB124 )
      {
        if ( IconW == 1 )
        {
          v8 = -2147467259;
          v12 = 68LL;
          v16 = 2147500037LL;
          goto LABEL_15;
        }
        break;
      }
    }
    IconW = ConvertHICONToWICBitmap(*(struct IWICImagingFactory **)a1, hIcon[0], a4);
    v8 = IconW;
    if ( IconW >= 0 )
      goto LABEL_16;
    v12 = 69LL;
  }
  else
  {
    v12 = 55LL;
  }
LABEL_14:
  v16 = (unsigned int)IconW;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
    (const char *)v16);
LABEL_16:
  if ( hIcon[0] )
    DestroyIcon(hIcon[0]);
  return v8;
}
