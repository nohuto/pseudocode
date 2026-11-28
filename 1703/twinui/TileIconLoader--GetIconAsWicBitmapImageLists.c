/*
 * XREFs of TileIconLoader::GetIconAsWicBitmapImageLists @ 0x1804B225C
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x1804B202C (TileIconLoader--GetIconAsWicBitmap_0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800A3430 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     TileIconLoader::GetIconAsWicBitmap @ 0x1804B1DD0 (TileIconLoader--GetIconAsWicBitmap.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsWicBitmapImageLists(
        TileIconLoader::GetIconParamsPriv *params,
        IShellLinkW *shellLink,
        IWICBitmapSource **bitmap)
{
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *v6; // rax
  bool v7; // r15
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *wrapper; // rdi
  _ITEMIDLIST *pRaw; // rbx
  _ITEMIDLIST *Myptr; // rcx
  int v11; // eax
  unsigned int v12; // edx
  IShellItem *ptr; // rdx
  unsigned int v14; // ebx
  unsigned int v15; // edx
  HRESULT v16; // r9d
  int IconAsWicBitmap; // eax
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+30h] [rbp-D0h] BYREF
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > absolutePidl; // [rsp+38h] [rbp-C8h] BYREF
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > result; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t path[264]; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+2B8h] [rbp+1B8h]

  shellItem.ptr_ = 0LL;
  absolutePidl._Myptr = 0LL;
  params->TryOutOfProc = 0;
  *bitmap = 0LL;
  v6 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
         &result,
         &absolutePidl);
  v7 = shellLink->GetIDList(shellLink, &v6->pRaw) == 0;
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
  if ( v7 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
    v11 = SHCreateItemFromIDList(
            absolutePidl._Myptr,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&shellItem.ptr_);
    if ( v11 >= 0 )
      goto LABEL_13;
    v12 = 699;
    goto LABEL_12;
  }
  memset_0(path, 0, 0x208uLL);
  if ( !shellLink->GetPath(shellLink, path, 260, 0LL, 4u) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
    v11 = SHCreateItemFromParsingName(path, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&shellItem.ptr_);
    if ( v11 < 0 )
    {
      v12 = 706;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(retaddr, v12, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v11);
    }
  }
LABEL_13:
  ptr = shellItem.ptr_;
  if ( shellItem.ptr_ )
  {
    params->Options &= ~2u;
    IconAsWicBitmap = TileIconLoader::GetIconAsWicBitmap(params, ptr, bitmap);
    v14 = IconAsWicBitmap;
    if ( IconAsWicBitmap >= 0 )
      goto LABEL_18;
    v16 = IconAsWicBitmap;
    v15 = 715;
  }
  else
  {
    v14 = -2147467259;
    v15 = 711;
    v16 = -2147467259;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v16);
LABEL_18:
  if ( absolutePidl._Myptr )
    CoTaskMemFree(absolutePidl._Myptr);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
  return v14;
}
