/*
 * XREFs of ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAAJPEBG0PEAPEAUIShellItem@@@Z @ 0x1802D04C0
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1802D5ECC (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AreNewHandlersFound@@YA_NW4AssocType@@PEBGW4ASSOC_FILTER@@PEAPEAUIAssocHandler@@PEAPEAUIEnumAssocHandlers@@@Z @ 0x18027C128 (-AreNewHandlersFound@@YA_NW4AssocType@@PEBGW4ASSOC_FILTER@@PEAPEAUIAssocHandler@@PEAPEAUIEnumAss.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1802C3860 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1802CABA0 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x1802D4524 (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::GetShellItemForDefaultBrowserForUrl(
        CBrokeredLauncher::CLaunchHelper *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        struct IShellItem **a4)
{
  __int64 v8; // r9
  HRESULT v9; // eax
  unsigned int v10; // ebx
  int v12; // eax
  __int64 v13; // rdx
  HRESULT v14; // eax
  void *v15; // rbx
  int v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  struct IBindCtx *v19; // rdx
  OLECHAR *v20; // rbx
  const unsigned __int16 *v21; // rdx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  HRESULT v24; // eax
  IBindCtx *v25; // rcx
  IBindCtx *v26; // rcx
  __int64 v27; // [rsp+28h] [rbp-29h]
  int v28[2]; // [rsp+38h] [rbp-19h] BYREF
  void *ppv; // [rsp+40h] [rbp-11h] BYREF
  OLECHAR *psz; // [rsp+48h] [rbp-9h] BYREF
  __int64 v31; // [rsp+50h] [rbp-1h]
  __int64 v32; // [rsp+58h] [rbp+7h]
  PCWSTR pszPath[3]; // [rsp+60h] [rbp+Fh] BYREF
  VARIANTARG pvarg; // [rsp+78h] [rbp+27h] BYREF
  __int64 v35; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  IBindCtx *pbc; // [rsp+D0h] [rbp+7Fh] BYREF

  v35 = -2LL;
  *a4 = 0LL;
  if ( !AreNewHandlersFound((__int64)this, (__int64)a3, (__int64)a3, (__int64)a4, v27) )
  {
    memset(pszPath, 0, sizeof(pszPath));
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)pszPath,
            (__int64)a3,
            0xFFFFFFFFFFFFFFFFuLL,
            v8);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              pszPath,
              (char *)L":");
      v10 = v12;
      if ( v12 >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        v14 = SHCreateItemFromParsingName(pszPath[0], 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
        v10 = v14;
        if ( v14 >= 0 )
        {
          *(_QWORD *)v28 = 0LL;
          v15 = ppv;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v28);
          v16 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, int *))(*(_QWORD *)v15 + 24LL))(
                  v15,
                  0LL,
                  &BHID_AssociationArray,
                  &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                  v28);
          v10 = v16;
          if ( v16 >= 0 )
          {
            psz = 0LL;
            v31 = 0LL;
            v32 = 0LL;
            v17 = *(_QWORD *)v28;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz);
            v31 = -1LL;
            v32 = -1LL;
            v18 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, OLECHAR **))(*(_QWORD *)v17 + 24LL))(
                    v17,
                    458756LL,
                    0LL,
                    &psz);
            v10 = v18;
            if ( v18 >= 0 )
            {
              wil::ShellBindContextHelper::ShellBindContextHelper(&pbc, v19);
              v20 = psz;
              pvarg.vt = 0;
              VariantClear(&pvarg);
              pvarg.llVal = (LONGLONG)SysAllocString(v20);
              if ( pvarg.llVal )
              {
                pvarg.vt = 8;
                v10 = wil::ShellBindContextHelper::Set((wil::ShellBindContextHelper *)&pbc, v21, &pvarg);
              }
              else
              {
                v10 = -2147024882;
              }
              VariantClear(&pvarg);
              if ( (v10 & 0x80000000) == 0 )
              {
                v24 = SHCreateItemFromParsingName(a2, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a4);
                v10 = v24;
                if ( v24 >= 0 )
                {
                  v26 = pbc;
                  if ( pbc )
                  {
                    pbc = 0LL;
                    ((void (__fastcall *)(IBindCtx *))v26->Release)(v26);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v28);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
                  return 0LL;
                }
                v22 = (unsigned int)v24;
                v23 = 1924LL;
              }
              else
              {
                v22 = v10;
                v23 = 1919LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v23,
                (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                (const char *)v22);
              v25 = pbc;
              if ( pbc )
              {
                pbc = 0LL;
                ((void (__fastcall *)(IBindCtx *))v25->Release)(v25);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x77A,
                (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                (const char *)(unsigned int)v18);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x777,
              (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              (const char *)(unsigned int)v16);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v28);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x774,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v14);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_29:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
        return v10;
      }
      v13 = 1905LL;
    }
    else
    {
      v13 = 1904LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_29;
  }
  v9 = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a4);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76A,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  *((_BYTE *)this + 58) = 1;
  return 0LL;
}
