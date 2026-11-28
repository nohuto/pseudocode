/*
 * XREFs of ?MRTResolveText@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x180221228
 * Callers:
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x1800E5ABC (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::MRTResolveText(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        LPWSTR *a4)
{
  HRESULT v6; // eax
  HRESULT Instance; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HRESULT v10; // eax
  int v12; // eax
  WCHAR *v13; // rax
  int ppv; // [rsp+20h] [rbp-E0h]
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR *v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h]
  __int64 v18; // [rsp+48h] [rbp-B8h]
  WCHAR pszOutBuf[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  *a4 = 0LL;
  if ( *a2 == 64 )
  {
    v6 = SHLoadIndirectString(a2, pszOutBuf, 0x104u, 0LL);
    if ( v6 >= 0 )
    {
      v10 = SHStrDupW(pszOutBuf, a4);
      v8 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2D9,
          (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v10);
        return v8;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D7,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v6,
        ppv);
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      Instance = CoCreateInstance(
                   &GUID_cbc04af1_25c7_4a4d_bb78_28284403510f,
                   0LL,
                   0x17u,
                   &GUID_d5dd8176_dfb2_4569_b4a0_eb3e65ed7ef8,
                   (LPVOID *)SecuritySet);
      v8 = Instance;
      if ( Instance < 0 )
      {
        v9 = 742LL;
LABEL_7:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v9,
          (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)Instance);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
        return v8;
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD, _QWORD, LPWSTR *))(**(_QWORD **)SecuritySet
                                                                                            + 56LL))(
                   *(_QWORD *)SecuritySet,
                   a2,
                   0LL,
                   0LL,
                   a4);
      v8 = Instance;
      if ( Instance < 0 )
      {
        v9 = 744LL;
        goto LABEL_7;
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    }
  }
  else
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (LPVOID *)&v16,
            (__int64)a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v8 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x30B,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v12);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      return v8;
    }
    v13 = v16;
    v16 = 0LL;
    v18 = 0LL;
    v17 = 0LL;
    *a4 = v13;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  return 0LL;
}
