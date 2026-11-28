/*
 * XREFs of TileIconLoader::GetIconAsWicBitmap @ 0x1804B1DD0
 * Callers:
 *     TileIconLoader::GetIconAsStreamImpl_IShellItem_ @ 0x1804B12F4 (TileIconLoader--GetIconAsStreamImpl_IShellItem_.c)
 *     TileIconLoader::GetIconAsWicBitmapImageLists @ 0x1804B225C (TileIconLoader--GetIconAsWicBitmapImageLists.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800A3430 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x1804B1674 (TileIconLoader--GetBitmapFromExtractIcon.c)
 *     TileIconLoader::GetFallbackIcon @ 0x1804B1A78 (TileIconLoader--GetFallbackIcon.c)
 *     TileIconLoader::GetIconFromExtractIcon @ 0x1804B242C (TileIconLoader--GetIconFromExtractIcon.c)
 *     TileIconLoader::GetIconFromImageList @ 0x1804B2500 (TileIconLoader--GetIconFromImageList.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST@@W4IDLHID@@PEAPEAG@Z @ 0x1804B2CC8 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST@@W4IDLHID@@PEAPEAG@Z.c)
 *     ?ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1804B32E0 (-ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsWicBitmap(
        TileIconLoader::GetIconParamsPriv *params,
        IShellItem *shellItem,
        IWICBitmapSource **bitmap)
{
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *v6; // rax
  int v7; // eax
  char v8; // bl
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *wrapper; // r14
  _ITEMIDLIST *pRaw; // rsi
  _ITEMIDLIST *Myptr; // rcx
  IDLHID v12; // edx
  int v13; // eax
  IExtractIconW *ptr; // rbx
  HRESULT Icon; // eax
  HRESULT v16; // eax
  HRESULT IconFromImageList; // eax
  unsigned int v18; // r8d
  HRESULT FallbackIcon; // eax
  unsigned int v20; // ebx
  unsigned int v21; // edx
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > result; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  Microsoft::WRL::ComPtr<IWICBitmapSource> tempBitmap; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IExtractIconW> extractIcon; // [rsp+90h] [rbp+50h] BYREF
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > absolutePidl; // [rsp+98h] [rbp+58h] BYREF

  tempBitmap.ptr_ = 0LL;
  params->TryOutOfProc = 0;
  *bitmap = 0LL;
  if ( (params->Options & 4) != 0 )
  {
    absolutePidl._Myptr = 0LL;
    v6 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
           &result,
           &absolutePidl);
    v7 = SHGetIDListFromObject(shellItem, &v6->pRaw);
    if ( v7 >= 0 )
    {
      v8 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x268u, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v7);
      v8 = 0;
    }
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
    }
    if ( v8 )
    {
      extractIcon.ptr_ = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *)&extractIcon,
        0LL);
      v13 = ILGetHiddenStringAllocW(absolutePidl._Myptr, v12, (wchar_t **)&extractIcon);
      ptr = extractIcon.ptr_;
      if ( v13 )
      {
        extractIcon.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&extractIcon);
        if ( SHCreateFileExtractIconW(
               (LPCWSTR)ptr,
               1u,
               &GUID_000214fa_0000_0000_c000_000000000046,
               (void **)&extractIcon.ptr_) >= 0 )
        {
          params->Options |= 2u;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempBitmap);
          Icon = TileIconLoader::GetBitmapFromExtractIcon(params, extractIcon.ptr_, 0x102u, &tempBitmap.ptr_);
          if ( Icon < 0 )
            wil::details::in1diag3::_Log_Hr(retaddr, 0x273u, "shell\\lib\\tileiconloader\\tileiconloader.cpp", Icon);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&extractIcon);
      }
      if ( ptr )
        CoTaskMemFree(ptr);
    }
    if ( absolutePidl._Myptr )
      CoTaskMemFree(absolutePidl._Myptr);
    if ( tempBitmap.ptr_ )
      goto LABEL_28;
  }
  if ( params->TryOutOfProc )
    goto LABEL_32;
  if ( (params->Options & 2) != 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempBitmap);
    v16 = TileIconLoader::GetIconFromExtractIcon(params, shellItem, 0x102u, &tempBitmap.ptr_);
    if ( v16 >= 0 )
      goto LABEL_28;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x27Du, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v16);
  }
  params->Options &= ~2u;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempBitmap);
  IconFromImageList = TileIconLoader::GetIconFromImageList(params, shellItem, &tempBitmap.ptr_);
  if ( IconFromImageList >= 0
    || (wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x286u,
          "shell\\lib\\tileiconloader\\tileiconloader.cpp",
          IconFromImageList),
        params->Options |= 2u,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempBitmap),
        FallbackIcon = TileIconLoader::GetFallbackIcon(params, shellItem, v18, &tempBitmap.ptr_),
        v20 = FallbackIcon,
        FallbackIcon >= 0) )
  {
LABEL_28:
    if ( !params->TryOutOfProc )
    {
      FallbackIcon = TileIconLoader::ResizeBitmapIfRequired(params, tempBitmap.ptr_, bitmap);
      v20 = FallbackIcon;
      if ( FallbackIcon < 0 )
      {
        v21 = 660;
        goto LABEL_31;
      }
    }
LABEL_32:
    v20 = 0;
    goto LABEL_33;
  }
  v21 = 652;
LABEL_31:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v21,
    "shell\\lib\\tileiconloader\\tileiconloader.cpp",
    FallbackIcon);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempBitmap);
  return v20;
}
