/*
 * XREFs of ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEBG0@Z @ 0x1801A664C
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1801AD130 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18015F4F8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1801A0EF4 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x1801AB550 (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::WRL::ComPtr<IShellItem> *__fastcall CBrokeredLauncher::CLaunchHelper::GetShellItemForDefaultBrowserForUrl(
        CBrokeredLauncher::CLaunchHelper *this,
        Microsoft::WRL::ComPtr<IShellItem> *result,
        const wchar_t *absoluteUri,
        const wchar_t *scheme)
{
  HRESULT v6; // eax
  HRESULT v7; // eax
  int v8; // eax
  ITaskService *ptr; // rbx
  HRESULT v10; // eax
  IAssociationArray *v11; // rbx
  HRESULT v12; // eax
  IBindCtx *v13; // rdx
  const OLECHAR *cchStringData; // rbx
  const wchar_t *v15; // rdx
  HRESULT v16; // ebx
  int v17; // eax
  Microsoft::WRL::ComPtr<ITaskService> v19; // [rsp+38h] [rbp-39h] BYREF
  wil::ShellBindContextHelper parsingBindCtx; // [rsp+40h] [rbp-31h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > progIdOverride; // [rsp+48h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > schemeWithColon; // [rsp+60h] [rbp-11h] BYREF
  __int64 v23; // [rsp+78h] [rbp+7h]
  VARIANTARG pvarg; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+98h] [rbp+27h]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<IAssociationArray> assocArray; // [rsp+D8h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> *v28; // [rsp+E0h] [rbp+6Fh]

  v28 = result;
  assocArray.ptr_ = (IAssociationArray *)this;
  v25 = -2LL;
  result->ptr_ = 0LL;
  LODWORD(parsingBindCtx.m_bindCtx.ptr_) = 1;
  schemeWithColon._cchStringData = 0LL;
  schemeWithColon._cchStringDataCapacity = 0LL;
  v23 = 0LL;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&schemeWithColon._cchStringData,
         scheme,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x771u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
    __debugbreak();
  }
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&schemeWithColon._cchStringData,
         L":",
         1uLL);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x772u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v7);
    __debugbreak();
  }
  v19.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v8 = SHCreateItemFromParsingName(
         (PCWSTR)schemeWithColon._cchStringData,
         0LL,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         (void **)&v19.ptr_);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x775u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v8);
    __debugbreak();
  }
  assocArray.ptr_ = 0LL;
  ptr = v19.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocArray);
  v10 = ((__int64 (__fastcall *)(ITaskService *, _QWORD, _GUID *, GUID *, Microsoft::WRL::ComPtr<IAssociationArray> *))ptr->GetTypeInfoCount)(
          ptr,
          0LL,
          &BHID_AssociationArray,
          &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
          &assocArray);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x778u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    __debugbreak();
  }
  progIdOverride._cchStringData = 0LL;
  progIdOverride._cchStringDataCapacity = 0LL;
  schemeWithColon._pszStringData = 0LL;
  v11 = assocArray.ptr_;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&progIdOverride._cchStringData);
  progIdOverride._cchStringDataCapacity = -1LL;
  schemeWithColon._pszStringData = (wchar_t *)-1LL;
  v12 = v11->QueryString(v11, AQS_PROGID, 0LL, (wchar_t **)&progIdOverride._cchStringData);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x77Bu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v12);
    __debugbreak();
  }
  wil::ShellBindContextHelper::ShellBindContextHelper((wil::ShellBindContextHelper *)&progIdOverride, v13);
  cchStringData = (const OLECHAR *)progIdOverride._cchStringData;
  pvarg.vt = 0;
  VariantClear(&pvarg);
  pvarg.llVal = (__int64)SysAllocString(cchStringData);
  if ( pvarg.llVal )
  {
    pvarg.vt = 8;
    v16 = wil::ShellBindContextHelper::Set((wil::ShellBindContextHelper *)&progIdOverride, v15, &pvarg);
  }
  else
  {
    v16 = -2147024882;
  }
  VariantClear(&pvarg);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x780u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v16);
    __debugbreak();
  }
  v17 = SHCreateItemFromParsingName(
          absoluteUri,
          (IBindCtx *)progIdOverride._pszStringData,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          (void **)&result->ptr_);
  if ( v17 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x785u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&progIdOverride);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&progIdOverride._cchStringData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocArray);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&schemeWithColon._cchStringData);
  return result;
}
