/*
 * XREFs of ?RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z @ 0x18028F080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800405A0 (_alloca_probe.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180051C10 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@012@$$QEAPEAUHSTRING__@@1@Z @ 0x18028BE94 (--$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Deta_ea_18028BE94.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180291B4C (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall ThemeAppModelWrapper::RegistryKeyChangeCallback(char *a1, const unsigned __int16 *a2)
{
  HKEY *v3; // r14
  PCWSTR StringRawBuffer; // r15
  int *v5; // rsi
  int v6; // ebx
  wchar_t *v7; // rax
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // eax
  int v13; // eax
  __int64 *v14; // rcx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  const WCHAR *v23; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v24; // [rsp+38h] [rbp-C8h] BYREF
  PVOID Reserved1; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v26; // [rsp+48h] [rbp-B8h] BYREF
  const WCHAR *v27; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  __int64 v31; // [rsp+70h] [rbp-90h] BYREF
  __int64 v32[2]; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER v33; // [rsp+88h] [rbp-78h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-60h]
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER v37; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v38; // [rsp+E0h] [rbp-20h]
  HSTRING_HEADER v39; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v40; // [rsp+100h] [rbp+0h]
  HSTRING_HEADER v41; // [rsp+108h] [rbp+8h] BYREF
  __int64 v42; // [rsp+120h] [rbp+20h]
  HSTRING_HEADER v43; // [rsp+128h] [rbp+28h] BYREF
  __int64 v44; // [rsp+140h] [rbp+40h]
  HSTRING_HEADER v45; // [rsp+148h] [rbp+48h] BYREF
  __int64 v46; // [rsp+160h] [rbp+60h]
  HSTRING_HEADER v47; // [rsp+168h] [rbp+68h] BYREF
  __int64 v48; // [rsp+180h] [rbp+80h]
  HSTRING_HEADER v49; // [rsp+188h] [rbp+88h] BYREF
  __int64 v50; // [rsp+1A0h] [rbp+A0h]
  HSTRING_HEADER v51; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v52; // [rsp+1C0h] [rbp+C0h]
  int v53[2048]; // [rsp+1D0h] [rbp+D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2208h] [rbp+2108h]

  v32[1] = -2LL;
  v26 = 0;
  v3 = (HKEY *)(a1 + 48);
  if ( (int)Common::RegistryKey::GetUInt32Value((Common::RegistryKey *)(a1 + 48), a2, &v26) < 0
    || v26 <= *((_DWORD *)a1 + 6) )
  {
    goto LABEL_39;
  }
  v24 = 0;
  memset_0(v53, 0, sizeof(v53));
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 2), 0LL);
  v27 = (const WCHAR *)L"com.microsoft.windows.deskthemepack";
  if ( (int)GetNotificationPayload(
              L"AppExtension",
              StringRawBuffer,
              L"com.microsoft.windows.deskthemepack",
              4096LL,
              v53,
              &v24) < 0 )
    goto LABEL_38;
  do
  {
    if ( !v24 )
      break;
    v5 = v53;
    do
    {
      v6 = *(unsigned __int16 *)v5 - 65;
      if ( v6 > 11 )
        v6 = 11;
      v23 = (const WCHAR *)v5 + 1;
      v7 = wcschr((const wchar_t *)v5 + 1, 0x7Cu);
      if ( !v7 )
        break;
      *v7 = 0;
      v5 = (int *)(v7 + 1);
      v8 = v6 - 3;
      if ( !v8 )
      {
        v32[0] = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, &v23)[1].Reserved.Reserved1;
        v23 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v49, &v27)[1].Reserved.Reserved1;
        v21 = Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                v32,
                (HSTRING *)&v23,
                (HSTRING *)&Reserved1);
        v50 = 0LL;
        v52 = 0LL;
        if ( v21 >= 0 )
        {
          v22 = (***((__int64 (__fastcall ****)(_QWORD, __int64 *))a1 + 10))(*((_QWORD *)a1 + 10), v32);
          if ( v22 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              720LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v22);
        }
        v14 = v32;
        goto LABEL_34;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        v31 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v47, &v23)[1].Reserved.Reserved1;
        v23 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v45, &v27)[1].Reserved.Reserved1;
        v19 = Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                &v31,
                (HSTRING *)&v23,
                (HSTRING *)&Reserved1);
        v46 = 0LL;
        v48 = 0LL;
        if ( v19 >= 0 )
        {
          v20 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 10) + 24LL))(
                  *((_QWORD *)a1 + 10),
                  &v31);
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              730LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v20);
        }
        v14 = &v31;
        goto LABEL_34;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        v30 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v43, &v23)[1].Reserved.Reserved1;
        v23 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, &v27)[1].Reserved.Reserved1;
        v17 = Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                &v30,
                (HSTRING *)&v23,
                (HSTRING *)&Reserved1);
        v42 = 0LL;
        v44 = 0LL;
        if ( v17 >= 0 )
        {
          v18 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 10) + 32LL))(
                  *((_QWORD *)a1 + 10),
                  &v30);
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              740LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v18);
        }
        v14 = &v30;
        goto LABEL_34;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        v29 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, &v23)[1].Reserved.Reserved1;
        v23 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, &v27)[1].Reserved.Reserved1;
        v15 = Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                &v29,
                (HSTRING *)&v23,
                (HSTRING *)&Reserved1);
        v38 = 0LL;
        v40 = 0LL;
        if ( v15 >= 0 )
        {
          v16 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 10) + 8LL))(
                  *((_QWORD *)a1 + 10),
                  &v29);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              750LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v16);
        }
        v14 = &v29;
        goto LABEL_34;
      }
      if ( v11 == 2 )
      {
        v28 = 0LL;
        v23 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v23)[1].Reserved.Reserved1;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, &v27)[1].Reserved.Reserved1;
        v12 = Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                &v28,
                (HSTRING *)&Reserved1,
                (HSTRING *)&v23);
        v34 = 0LL;
        v36 = 0LL;
        if ( v12 >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 10) + 16LL))(
                  *((_QWORD *)a1 + 10),
                  &v28);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              760LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v13);
        }
        v14 = &v28;
LABEL_34:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
      }
    }
    while ( (unsigned int)(((char *)v5 - (char *)v53) >> 1) < v24 );
    v24 = 0;
  }
  while ( (int)GetNotificationPayload(
                 L"AppExtension",
                 StringRawBuffer,
                 L"com.microsoft.windows.deskthemepack",
                 4096LL,
                 v53,
                 &v24) >= 0 );
  v3 = (HKEY *)(a1 + 48);
LABEL_38:
  *((_DWORD *)a1 + 6) = v26;
LABEL_39:
  RegNotifyChangeKeyValue(*v3, 0, 4u, *((HANDLE *)a1 + 5), 1);
}
