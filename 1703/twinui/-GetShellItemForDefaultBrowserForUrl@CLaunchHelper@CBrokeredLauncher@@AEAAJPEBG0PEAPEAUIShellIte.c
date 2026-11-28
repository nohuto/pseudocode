/*
 * XREFs of ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAAJPEBG0PEAPEAUIShellItem@@@Z @ 0x1801C8F5C
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1801CF1E4 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AreNewHandlersFound@@YA_NW4AssocType@@PEBGW4ASSOC_FILTER@@PEAPEAUIAssocHandler@@PEAPEAUIEnumAssocHandlers@@@Z @ 0x180190BA0 (-AreNewHandlersFound@@YA_NW4AssocType@@PEBGW4ASSOC_FILTER@@PEAPEAUIAssocHandler@@PEAPEAUIEnumAss.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801BB6DC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1801C3434 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x1801CD75C (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::GetShellItemForDefaultBrowserForUrl(
        CBrokeredLauncher::CLaunchHelper *this,
        const wchar_t *absoluteUri,
        const wchar_t *scheme,
        IShellItem **shellItem)
{
  int v8; // eax
  int v9; // ebx
  HRESULT v11; // eax
  unsigned int v12; // edx
  int v13; // eax
  IBindCtx *ptr; // rbx
  HRESULT v15; // eax
  IAssociationArray *v16; // rbx
  HRESULT v17; // eax
  IBindCtx *v18; // rdx
  const OLECHAR *cchStringData; // rbx
  const wchar_t *v20; // rdx
  HRESULT v21; // r9d
  unsigned int v22; // edx
  HRESULT v23; // eax
  IEnumAssocHandlers **v24; // [rsp+28h] [rbp-29h]
  wil::ShellBindContextHelper parsingBindCtx; // [rsp+38h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > progIdOverride; // [rsp+40h] [rbp-11h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > schemeWithColon; // [rsp+58h] [rbp+7h] BYREF
  __int64 v28; // [rsp+70h] [rbp+1Fh]
  VARIANTARG pvarg; // [rsp+78h] [rbp+27h] BYREF
  __int64 v30; // [rsp+90h] [rbp+3Fh]
  void *retaddr; // [rsp+B0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<IAssociationArray> assocArray; // [rsp+D0h] [rbp+7Fh] BYREF

  v30 = -2LL;
  *shellItem = 0LL;
  if ( !AreNewHandlersFound((AssocType)this, scheme, (ASSOC_FILTER)scheme, (IAssocHandler **)shellItem, v24) )
  {
    schemeWithColon._cchStringData = 0LL;
    schemeWithColon._cchStringDataCapacity = 0LL;
    v28 = 0LL;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&schemeWithColon._cchStringData,
            scheme,
            0xFFFFFFFFFFFFFFFFuLL);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&schemeWithColon._cchStringData,
              L":");
      v9 = v11;
      if ( v11 >= 0 )
      {
        parsingBindCtx.m_bindCtx.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parsingBindCtx);
        v13 = SHCreateItemFromParsingName(
                (PCWSTR)schemeWithColon._cchStringData,
                0LL,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                (void **)&parsingBindCtx.m_bindCtx.ptr_);
        v9 = v13;
        if ( v13 >= 0 )
        {
          assocArray.ptr_ = 0LL;
          ptr = parsingBindCtx.m_bindCtx.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocArray);
          v15 = ((__int64 (__fastcall *)(IBindCtx *, _QWORD, _GUID *, GUID *, Microsoft::WRL::ComPtr<IAssociationArray> *))ptr->RegisterObjectBound)(
                  ptr,
                  0LL,
                  &BHID_AssociationArray,
                  &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                  &assocArray);
          v9 = v15;
          if ( v15 >= 0 )
          {
            progIdOverride._cchStringData = 0LL;
            progIdOverride._cchStringDataCapacity = 0LL;
            schemeWithColon._pszStringData = 0LL;
            v16 = assocArray.ptr_;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&progIdOverride._cchStringData);
            progIdOverride._cchStringDataCapacity = -1LL;
            schemeWithColon._pszStringData = (wchar_t *)-1LL;
            v17 = v16->QueryString(v16, AQS_PROGID, 0LL, (wchar_t **)&progIdOverride._cchStringData);
            v9 = v17;
            if ( v17 >= 0 )
            {
              wil::ShellBindContextHelper::ShellBindContextHelper((wil::ShellBindContextHelper *)&progIdOverride, v18);
              cchStringData = (const OLECHAR *)progIdOverride._cchStringData;
              pvarg.vt = 0;
              VariantClear(&pvarg);
              pvarg.llVal = (__int64)SysAllocString(cchStringData);
              if ( pvarg.llVal )
              {
                pvarg.vt = 8;
                v9 = wil::ShellBindContextHelper::Set((wil::ShellBindContextHelper *)&progIdOverride, v20, &pvarg);
              }
              else
              {
                v9 = -2147024882;
              }
              VariantClear(&pvarg);
              if ( v9 >= 0 )
              {
                v23 = SHCreateItemFromParsingName(
                        absoluteUri,
                        (IBindCtx *)progIdOverride._pszStringData,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        (void **)shellItem);
                v9 = v23;
                if ( v23 >= 0 )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&progIdOverride);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&progIdOverride._cchStringData);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocArray);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parsingBindCtx);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&schemeWithColon._cchStringData);
                  return 0LL;
                }
                v21 = v23;
                v22 = 1991;
              }
              else
              {
                v21 = v9;
                v22 = 1986;
              }
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                v22,
                "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                v21);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&progIdOverride);
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x7BDu,
                "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                v17);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&progIdOverride._cchStringData);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x7BAu,
              "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              v15);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocArray);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x7B7u,
            "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parsingBindCtx);
LABEL_28:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&schemeWithColon._cchStringData);
        return (unsigned int)v9;
      }
      v12 = 1972;
    }
    else
    {
      v12 = 1971;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      v11);
    goto LABEL_28;
  }
  v8 = SHCreateItemFromParsingName(absoluteUri, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)shellItem);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7ADu,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      v8);
    return (unsigned int)v9;
  }
  this->_fDisplayApplicationPicker = 1;
  return 0LL;
}
