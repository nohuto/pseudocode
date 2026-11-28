/*
 * XREFs of TileIconLoader::GetBitmapFromExtractIcon @ 0x1804B1674
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x1804B1DD0 (TileIconLoader--GetIconAsWicBitmap.c)
 *     TileIconLoader::GetIconAsWicBitmapExtractIcon @ 0x1804B219C (TileIconLoader--GetIconAsWicBitmapExtractIcon.c)
 *     TileIconLoader::GetIconFromExtractIcon @ 0x1804B242C (TileIconLoader--GetIconFromExtractIcon.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800A3430 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z @ 0x1804AB934 (-ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z.c)
 *     TileIconLoader::GetIconFromExtractIcon @ 0x1804B242C (TileIconLoader--GetIconFromExtractIcon.c)
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x1804B2C58 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 */

__int64 __fastcall TileIconLoader::GetBitmapFromExtractIcon(
        TileIconLoader::GetIconParamsPriv *params,
        IExtractIconW *extractIcon,
        UINT queryFlags,
        IWICBitmapSource **bitmap)
{
  IWICBitmapSource **ptr; // rdi
  IExtractIconW_vtbl *v8; // rax
  HRESULT v9; // eax
  unsigned int IconResourceInfoGivenILIndex; // ebx
  UINT v11; // r8d
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *wrapper; // rsi
  _ITEMIDLIST *pRaw; // rdi
  _ITEMIDLIST *Myptr; // rcx
  int v15; // eax
  HRESULT Icon; // eax
  int v17; // esi
  HRESULT IconW; // eax
  unsigned int v19; // edx
  const unsigned int *v20; // rdi
  unsigned int pei; // r12d
  HICON__ *m_ptr; // r14
  DWORD LastError; // ebx
  HRESULT v24; // eax
  DWORD v25; // ebx
  unsigned int v26; // edx
  HRESULT v27; // r9d
  int v28; // eax
  HICON__ **nIconSize; // [rsp+20h] [rbp-E0h]
  HICON__ **nIconSizea; // [rsp+20h] [rbp-E0h]
  UINT extractFlags; // [rsp+40h] [rbp-C0h]
  int iconIndex; // [rsp+44h] [rbp-BCh] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (__cdecl*)(HICON__ *),&DestroyIcon,wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t> > > iconHandle; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+50h] [rbp-B0h] BYREF
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > absolutePidl; // [rsp+58h] [rbp-A8h] BYREF
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > result; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR iconPath[264]; // [rsp+80h] [rbp-80h] BYREF
  void *retaddr; // [rsp+2E8h] [rbp+1E8h]

  shellItem.ptr_ = (IShellItem *)bitmap;
  *bitmap = 0LL;
  params->TryOutOfProc = 0;
  ptr = bitmap;
  memset_0(iconPath, 0, 0x208uLL);
  v8 = extractIcon->__vftable;
  iconIndex = -1;
  nIconSize = (HICON__ **)&iconIndex;
  v9 = ((__int64 (__fastcall *)(IExtractIconW *, _QWORD, wchar_t *, __int64))v8->GetIconLocation)(
         extractIcon,
         queryFlags,
         iconPath,
         260LL);
  IconResourceInfoGivenILIndex = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0xDEu, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v9);
    return IconResourceInfoGivenILIndex;
  }
  v11 = queryFlags;
  extractFlags = queryFlags;
  if ( iconPath[0] == 42 && !iconPath[1] )
  {
    absolutePidl._Myptr = 0LL;
    nIconSize = (HICON__ **)&wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
                               &result,
                               &absolutePidl)->pRaw;
    IconResourceInfoGivenILIndex = GetIconResourceInfoGivenILIndex((unsigned int)iconIndex, 260LL, iconPath, &iconIndex);
    if ( result.replace )
    {
      wrapper = result.wrapper;
      pRaw = result.pRaw;
      Myptr = result.wrapper->_Myptr;
      if ( result.pRaw != result.wrapper->_Myptr )
      {
        if ( Myptr )
          CoTaskMemFree(Myptr);
        wrapper->_Myptr = pRaw;
      }
      ptr = (IWICBitmapSource **)shellItem.ptr_;
    }
    if ( (IconResourceInfoGivenILIndex & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xE8u,
        "shell\\lib\\tileiconloader\\tileiconloader.cpp",
        IconResourceInfoGivenILIndex);
LABEL_20:
      if ( absolutePidl._Myptr )
        CoTaskMemFree(absolutePidl._Myptr);
      return IconResourceInfoGivenILIndex;
    }
    if ( absolutePidl._Myptr && !iconPath[0] )
    {
      shellItem.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
      v15 = SHCreateItemFromIDList(
              absolutePidl._Myptr,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&shellItem.ptr_);
      IconResourceInfoGivenILIndex = v15;
      if ( v15 >= 0 )
      {
        Icon = TileIconLoader::GetIconFromExtractIcon(params, shellItem.ptr_, queryFlags, ptr);
        IconResourceInfoGivenILIndex = Icon;
        if ( Icon < 0 )
          wil::details::in1diag3::Return_Hr(retaddr, 0xF1u, "shell\\lib\\tileiconloader\\tileiconloader.cpp", Icon);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xEEu,
          "shell\\lib\\tileiconloader\\tileiconloader.cpp",
          v15);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
      goto LABEL_20;
    }
    if ( iconPath[0] == 64 )
      v11 = queryFlags | 0x20;
    else
      v11 = queryFlags & 0xFFFFFFF7;
    extractFlags = v11;
    if ( absolutePidl._Myptr )
    {
      CoTaskMemFree(absolutePidl._Myptr);
      v11 = extractFlags;
    }
  }
  iconHandle.m_ptr = 0LL;
  v17 = v11 & 0x28;
  if ( v17 == 8 )
    IconW = IExtractIcon_Extract(extractIcon, iconPath, iconIndex, &iconHandle.m_ptr, nIconSize, params->TargetSize.cx);
  else
    IconW = SHDefExtractIconW(iconPath, iconIndex, v11, &iconHandle.m_ptr, 0LL, LOWORD(params->TargetSize.cx));
  IconResourceInfoGivenILIndex = IconW;
  if ( IconW >= 0 )
  {
    v20 = TileIconLoader::c_SnapSizes;
    while ( 1 )
    {
      pei = *v20;
      if ( !IconResourceInfoGivenILIndex )
        break;
      m_ptr = iconHandle.m_ptr;
      if ( v17 == 8 )
      {
        if ( iconHandle.m_ptr )
        {
          LastError = GetLastError();
          DestroyIcon(m_ptr);
          SetLastError(LastError);
        }
        iconHandle.m_ptr = 0LL;
        v24 = IExtractIcon_Extract(extractIcon, iconPath, iconIndex, &iconHandle.m_ptr, nIconSizea, pei);
      }
      else
      {
        if ( iconHandle.m_ptr )
        {
          v25 = GetLastError();
          DestroyIcon(m_ptr);
          SetLastError(v25);
        }
        iconHandle.m_ptr = 0LL;
        v24 = SHDefExtractIconW(iconPath, iconIndex, extractFlags, &iconHandle.m_ptr, 0LL, (unsigned __int16)pei);
      }
      IconResourceInfoGivenILIndex = v24;
      if ( v24 < 0 )
      {
        v19 = 272;
        goto LABEL_46;
      }
      if ( ++v20 == (const unsigned int *)&unk_1805E8C14 )
      {
        if ( v24 == 1 )
        {
          IconResourceInfoGivenILIndex = -2147467259;
          v26 = 275;
          v27 = -2147467259;
          goto LABEL_49;
        }
        break;
      }
    }
    v28 = ConvertHICONToWICBitmap(params->ImagingFactory.ptr_, iconHandle.m_ptr, (IWICBitmapSource **)shellItem.ptr_);
    IconResourceInfoGivenILIndex = v28;
    if ( v28 >= 0 )
      goto LABEL_50;
    v27 = v28;
    v26 = 276;
LABEL_49:
    wil::details::in1diag3::Return_Hr(retaddr, v26, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v27);
  }
  else
  {
    v19 = 261;
LABEL_46:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "shell\\lib\\tileiconloader\\tileiconloader.cpp",
      IconResourceInfoGivenILIndex);
  }
LABEL_50:
  if ( iconHandle.m_ptr )
    DestroyIcon(iconHandle.m_ptr);
  return IconResourceInfoGivenILIndex;
}
