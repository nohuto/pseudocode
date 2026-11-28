/*
 * XREFs of TileIconLoader::GetBitmapFromExtractIcon @ 0x18057A890
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x18057AF4C (TileIconLoader--GetIconAsWicBitmap.c)
 *     TileIconLoader::GetIconAsWicBitmapExtractIcon @ 0x18057B2FC (TileIconLoader--GetIconAsWicBitmapExtractIcon.c)
 *     TileIconLoader::GetIconFromExtractIcon @ 0x18057B560 (TileIconLoader--GetIconFromExtractIcon.c)
 * Callees:
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18004379C (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180459CD0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEA.c)
 *     ?ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z @ 0x180576F9C (-ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHICON__@@XZ @ 0x18057A840 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@.c)
 *     TileIconLoader::GetIconFromExtractIcon @ 0x18057B560 (TileIconLoader--GetIconFromExtractIcon.c)
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x18057BD2C (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 */

__int64 __fastcall TileIconLoader::GetBitmapFromExtractIcon(
        __int64 a1,
        struct IExtractIconW *a2,
        UINT a3,
        struct IWICBitmapSource **a4)
{
  struct IExtractIconW v8; // rax
  int v9; // eax
  unsigned int IconResourceInfoGivenILIndex; // ebx
  unsigned int v11; // eax
  HRESULT Icon; // eax
  __int64 v13; // rdx
  char v14; // r15
  HICON *v15; // rax
  HRESULT IconW; // eax
  UINT nIconSize; // ebx
  HICON *v18; // rax
  __int64 v19; // r9
  __int64 v20; // rdx
  unsigned int *v21; // rdi
  unsigned int v22; // r14d
  HICON *v23; // rax
  HRESULT v24; // eax
  int v25; // eax
  HICON *phiconSmall; // [rsp+20h] [rbp-E0h]
  HICON *phiconSmalla; // [rsp+20h] [rbp-E0h]
  UINT uFlags; // [rsp+40h] [rbp-C0h]
  int iIndex; // [rsp+44h] [rbp-BCh] BYREF
  HICON hIcon; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-A8h] BYREF
  void **v34[4]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszIconFile[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  *a4 = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  memset_0(pszIconFile, 0, 0x208uLL);
  v8.lpVtbl = a2->lpVtbl;
  iIndex = -1;
  phiconSmall = (HICON *)&iIndex;
  v9 = ((__int64 (__fastcall *)(struct IExtractIconW *, _QWORD, WCHAR *, __int64))v8.lpVtbl[1].Extract)(
         a2,
         a3,
         pszIconFile,
         260LL);
  IconResourceInfoGivenILIndex = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)v9);
    return IconResourceInfoGivenILIndex;
  }
  LOBYTE(v11) = a3;
  uFlags = a3;
  if ( pszIconFile[0] == 42 && !pszIconFile[1] )
  {
    pidl = 0LL;
    phiconSmall = (HICON *)(wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
                              (__int64)v34,
                              (__int64)&pidl)
                          + 8);
    IconResourceInfoGivenILIndex = GetIconResourceInfoGivenILIndex((unsigned int)iIndex, 260LL, pszIconFile, &iIndex);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(v34);
    if ( (IconResourceInfoGivenILIndex & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE8,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)IconResourceInfoGivenILIndex);
      goto LABEL_15;
    }
    if ( pidl && !pszIconFile[0] )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      Icon = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      IconResourceInfoGivenILIndex = Icon;
      if ( Icon >= 0 )
      {
        Icon = TileIconLoader::GetIconFromExtractIcon(a1, ppv, a3, a4);
        IconResourceInfoGivenILIndex = Icon;
        if ( Icon >= 0 )
        {
LABEL_14:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
LABEL_15:
          if ( pidl )
            CoTaskMemFree((LPVOID)pidl);
          return IconResourceInfoGivenILIndex;
        }
        v13 = 241LL;
      }
      else
      {
        v13 = 238LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)Icon);
      goto LABEL_14;
    }
    if ( pszIconFile[0] == 64 )
      v11 = a3 | 0x20;
    else
      v11 = a3 & 0xFFFFFFF7;
    uFlags = v11;
    if ( pidl )
    {
      CoTaskMemFree((LPVOID)pidl);
      LOBYTE(v11) = uFlags;
    }
  }
  hIcon = 0LL;
  if ( (v11 & 0x28) == 8 )
  {
    v14 = 1;
    v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>>::operator&(&hIcon);
    IconW = IExtractIcon_Extract(
              a2,
              (const unsigned __int16 *)pszIconFile,
              iIndex,
              v15,
              phiconSmall,
              *(_DWORD *)(a1 + 8));
  }
  else
  {
    nIconSize = *(unsigned __int16 *)(a1 + 8);
    v14 = 0;
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>>::operator&(&hIcon);
    IconW = SHDefExtractIconW(pszIconFile, iIndex, uFlags, v18, 0LL, nIconSize);
  }
  IconResourceInfoGivenILIndex = IconW;
  if ( IconW >= 0 )
  {
    v21 = (unsigned int *)&unk_1806CB108;
    while ( 1 )
    {
      v22 = *v21;
      if ( !IconResourceInfoGivenILIndex )
        break;
      v23 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>>::operator&(&hIcon);
      if ( v14 )
        v24 = IExtractIcon_Extract(a2, (const unsigned __int16 *)pszIconFile, iIndex, v23, phiconSmalla, v22);
      else
        v24 = SHDefExtractIconW(pszIconFile, iIndex, uFlags, v23, 0LL, (unsigned __int16)v22);
      IconResourceInfoGivenILIndex = v24;
      if ( v24 < 0 )
      {
        v19 = (unsigned int)v24;
        v20 = 272LL;
        goto LABEL_39;
      }
      if ( ++v21 == (unsigned int *)&unk_1806CB124 )
      {
        if ( v24 == 1 )
        {
          IconResourceInfoGivenILIndex = -2147467259;
          v20 = 275LL;
          v19 = 2147500037LL;
          goto LABEL_39;
        }
        break;
      }
    }
    v25 = ConvertHICONToWICBitmap(*(struct IWICImagingFactory **)a1, hIcon, a4);
    IconResourceInfoGivenILIndex = v25;
    if ( v25 >= 0 )
      goto LABEL_40;
    v19 = (unsigned int)v25;
    v20 = 276LL;
  }
  else
  {
    v19 = (unsigned int)IconW;
    v20 = 261LL;
  }
LABEL_39:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
    (const char *)v19);
LABEL_40:
  if ( hIcon )
    DestroyIcon(hIcon);
  return IconResourceInfoGivenILIndex;
}
