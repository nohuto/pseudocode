/*
 * XREFs of TileIconLoader::GetIconAsWicBitmapImageLists @ 0x18057B3B0
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x18057B188 (TileIconLoader--GetIconAsWicBitmap_0.c)
 * Callees:
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18004379C (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180459CD0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEA.c)
 *     TileIconLoader::GetIconAsWicBitmap @ 0x18057AF4C (TileIconLoader--GetIconAsWicBitmap.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsWicBitmapImageLists(__int64 a1, __int64 a2, struct IWICBitmapSource *a3)
{
  __int64 v6; // rax
  bool v7; // bl
  HRESULT v8; // eax
  __int64 v9; // rdx
  IUnknown *v10; // rdx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r9
  int IconAsWicBitmap; // eax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  void **v18[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  ppv = 0LL;
  pidl = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  a3->lpVtbl = 0LL;
  v6 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
         (__int64)v18,
         (__int64)&pidl);
  v7 = (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 32LL))(a2, v6 + 8) == 0;
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(v18);
  if ( v7 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    v8 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v8 >= 0 )
      goto LABEL_8;
    v9 = 699LL;
    goto LABEL_7;
  }
  memset_0(pszPath, 0, 0x208uLL);
  if ( !(*(unsigned int (__fastcall **)(__int64, WCHAR *, __int64, _QWORD, int))(*(_QWORD *)a2 + 24LL))(
          a2,
          pszPath,
          260LL,
          0LL,
          4) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    v8 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v8 < 0 )
    {
      v9 = 706LL;
LABEL_7:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)v8);
    }
  }
LABEL_8:
  v10 = (IUnknown *)ppv;
  if ( ppv )
  {
    *(_DWORD *)(a1 + 20) &= ~2u;
    IconAsWicBitmap = TileIconLoader::GetIconAsWicBitmap((TileIconLoader *)a1, v10, a3);
    v11 = IconAsWicBitmap;
    if ( IconAsWicBitmap >= 0 )
      goto LABEL_13;
    v13 = (unsigned int)IconAsWicBitmap;
    v12 = 715LL;
  }
  else
  {
    v11 = -2147467259;
    v12 = 711LL;
    v13 = 2147500037LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
    (const char *)v13);
LABEL_13:
  if ( pidl )
    CoTaskMemFree((LPVOID)pidl);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return v11;
}
