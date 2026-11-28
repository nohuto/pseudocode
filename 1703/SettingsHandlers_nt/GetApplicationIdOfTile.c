/*
 * XREFs of GetApplicationIdOfTile @ 0x180280A68
 * Callers:
 *     ?MigrateLockScreenTiles@LockTdlHelper@@CAXXZ @ 0x180282C18 (-MigrateLockScreenTiles@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180052088 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$make_pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18010E7B8 (--$make_pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@YA-AU-$pair.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall GetApplicationIdOfTile(_QWORD *a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rbx
  int v8; // eax
  WCHAR *v9; // rdx
  __int64 v11; // [rsp+28h] [rbp-59h] BYREF
  __int64 v12; // [rsp+30h] [rbp-51h] BYREF
  int v13; // [rsp+38h] [rbp-49h]
  void *Src; // [rsp+40h] [rbp-41h] BYREF
  __int64 v15; // [rsp+48h] [rbp-39h]
  __int64 v16; // [rsp+50h] [rbp-31h]
  __int64 v17; // [rsp+58h] [rbp-29h]
  _QWORD *v18; // [rsp+68h] [rbp-19h]
  void *v19[4]; // [rsp+78h] [rbp-9h] BYREF
  void *v20[4]; // [rsp+98h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v17 = -2LL;
  v18 = a1;
  v13 = 0;
  v12 = 0LL;
  v11 = 0LL;
  v20[3] = (void *)7;
  v20[2] = 0LL;
  LOWORD(v20[0]) = 0;
  v19[3] = (void *)7;
  v19[2] = 0LL;
  LOWORD(v19[0]) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v4 = VE_MaterializeApplicationActivator(a2, &v12);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1288LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v4);
  v5 = v12;
  if ( v12 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v11);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1292LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v6);
  }
  if ( v11 )
  {
    Src = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v7 = v11;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Src);
    v15 = -1LL;
    v16 = -1LL;
    v8 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v7 + 80LL))(v7, &Src);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1316LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v8);
    v9 = (WCHAR *)&pszDefault;
    if ( Src )
      v9 = (WCHAR *)Src;
    std::wstring::assign(v20, v9);
    std::wstring::assign(v19, (void *)&pszDefault);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Src);
  }
  std::make_pair<std::wstring,std::wstring>(a1, v20, v19);
  v13 = 1;
  std::wstring::_Tidy(v19, 1, 0LL);
  std::wstring::_Tidy(v20, 1, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return a1;
}
