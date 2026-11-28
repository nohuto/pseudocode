/*
 * XREFs of GetApplicationIdOfTile @ 0x180268CD4
 * Callers:
 *     ?MigrateLockScreenTiles@LockTdlHelper@@CAXXZ @ 0x18026AE04 (-MigrateLockScreenTiles@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18009B27C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAU01@PEAPEAX@Z @ 0x1801168B8 (--$-0V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V01@@-$pair@V-$basic_string@G.c)
 *     ??$make_pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18011961C (--$make_pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@YA-AU-$pair.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x180229484 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall GetApplicationIdOfTile(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rdi
  int v8; // eax
  const WCHAR *v9; // rdx
  __int64 v10; // rax
  int v12[2]; // [rsp+28h] [rbp-99h] BYREF
  __int64 v13; // [rsp+30h] [rbp-91h] BYREF
  __int64 v14; // [rsp+38h] [rbp-89h]
  const WCHAR *v15; // [rsp+40h] [rbp-81h] BYREF
  __int64 v16; // [rsp+48h] [rbp-79h]
  __int64 v17; // [rsp+50h] [rbp-71h]
  __int64 v18; // [rsp+58h] [rbp-69h]
  __int64 v19; // [rsp+68h] [rbp-59h]
  _QWORD v20[4]; // [rsp+70h] [rbp-51h] BYREF
  _QWORD v21[5]; // [rsp+90h] [rbp-31h] BYREF
  _QWORD v22[8]; // [rsp+B8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v19 = -2LL;
  v18 = a1;
  LODWORD(v14) = 0;
  v13 = 0LL;
  *(_QWORD *)v12 = 0LL;
  v21[3] = 7LL;
  v21[2] = 0LL;
  LOWORD(v21[0]) = 0;
  v20[3] = 7LL;
  v20[2] = 0LL;
  LOWORD(v20[0]) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v4 = VE_MaterializeApplicationActivator(a2, &v13);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1247LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v4);
  v5 = v13;
  if ( v13 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, v12);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1251LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v6);
  }
  if ( *(_QWORD *)v12 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v7 = *(_QWORD *)v12;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    v8 = (*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v7 + 80LL))(v7, &v15);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1275LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v8);
    v9 = &pszDefault;
    if ( v15 )
      v9 = v15;
    std::wstring::assign((__int64)v21, (__int64)v9);
    std::wstring::assign((__int64)v20, (__int64)&pszDefault);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
  v10 = std::make_pair<std::wstring,std::wstring>((__int64)v22, (__int64)v21, (__int64)v20);
  std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(a1, v10);
  LODWORD(v14) = 1;
  std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v22);
  std::wstring::_Tidy(v20, 1, 0LL);
  std::wstring::_Tidy(v21, 1, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return a1;
}
