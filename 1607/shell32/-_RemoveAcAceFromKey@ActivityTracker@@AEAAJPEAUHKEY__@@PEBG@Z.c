/*
 * XREFs of ?_RemoveAcAceFromKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x1800A3164
 * Callers:
 *     ??$MakeAndInitialize@VActivityTracker@@UIActivityTracker@@AEAPEAUIAppRankProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivityTracker@@AEAPEAUIAppRankProvider@@@Z @ 0x18008D7F8 (--$MakeAndInitialize@VActivityTracker@@UIActivityTracker@@AEAPEAUIAppRankProvider@@@Details@WRL@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800A6BB4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105660 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1805789B0 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalF.c)
 */

__int64 __fastcall ActivityTracker::_RemoveAcAceFromKey(ActivityTracker *this, HKEY a2, const unsigned __int16 *a3)
{
  HKEY *phkResult; // rax
  unsigned int Key; // eax
  HLOCAL v5; // rax
  void *v6; // rbx
  unsigned int KeySecurity; // eax
  bool v8; // di
  const char *v9; // r9
  int v10; // eax
  unsigned int LastError; // edi
  wchar_t *v12; // rsi
  const wchar_t **v13; // r14
  unsigned int v14; // r15d
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r10
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // r10
  WCHAR *v22; // rdi
  bool v23; // di
  const char *v24; // r9
  unsigned int v25; // eax
  unsigned int v26; // eax
  PSECURITY_DESCRIPTOR *p_pSecurityDescriptor; // [rsp+58h] [rbp-19h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+60h] [rbp-11h] BYREF
  char v29; // [rsp+68h] [rbp-9h]
  DWORD cbSecurityDescriptor; // [rsp+70h] [rbp-1h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+7h] BYREF
  wchar_t *Str; // [rsp+80h] [rbp+Fh] BYREF
  LPWSTR StringSecurityDescriptor; // [rsp+88h] [rbp+17h] BYREF
  __int64 v34; // [rsp+90h] [rbp+1Fh]
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+98h] [rbp+27h] BYREF
  HLOCAL hMem; // [rsp+A0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  hKey = 0LL;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Search\\RecentApps",
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          phkResult,
          0LL);
  if ( Key )
  {
    v16 = 198LL;
LABEL_24:
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)v16,
                  (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
                  (const char *)Key);
    goto LABEL_18;
  }
  cbSecurityDescriptor = 0;
  Key = RegGetKeySecurity(hKey, 4u, 0LL, &cbSecurityDescriptor);
  if ( Key != 122 && Key )
  {
    v16 = 205LL;
    goto LABEL_24;
  }
  v5 = LocalAlloc(0, cbSecurityDescriptor);
  v6 = v5;
  if ( !v5 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD1,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_16;
  }
  KeySecurity = RegGetKeySecurity(hKey, 4u, v5, &cbSecurityDescriptor);
  if ( KeySecurity )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xD3,
                  (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
                  (const char *)KeySecurity);
    goto LABEL_16;
  }
  hMem = 0LL;
  StringSecurityDescriptor = 0LL;
  Str = (wchar_t *)&hMem;
  LOBYTE(v34) = 1;
  v8 = !ConvertSecurityDescriptorToStringSecurityDescriptorW(v6, 1u, 4u, &StringSecurityDescriptor, 0LL);
  if ( (_BYTE)v34 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      Str,
      StringSecurityDescriptor);
  if ( v8 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xD7,
                  (unsigned int)"shell\\shell32\\activitytracker\\activitytracker.cpp",
                  v9);
    goto LABEL_14;
  }
  Str = 0LL;
  StringSecurityDescriptor = 0LL;
  v34 = 0LL;
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          &Str,
          hMem,
          -1LL);
  LastError = v10;
  if ( v10 < 0 )
  {
    v17 = (unsigned int)v10;
    v18 = 218LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)v17);
    goto LABEL_13;
  }
  v12 = Str;
  v13 = (const wchar_t **)&AcAceEntries;
  v14 = 0;
  while ( 1 )
  {
    if ( !wcsstr(v12, *v13) )
      goto LABEL_11;
    v19 = -1LL;
    do
      ++v19;
    while ( (*v13)[v19] );
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&Str);
    v22 = StringSecurityDescriptor;
    if ( v20 >= (unsigned __int64)StringSecurityDescriptor )
    {
      LastError = -2147467259;
      v18 = 228LL;
      v17 = 2147500037LL;
      goto LABEL_45;
    }
    v12 = Str;
    if ( v21 >= (unsigned __int64)StringSecurityDescriptor - v20 )
      v21 = (unsigned __int64)StringSecurityDescriptor - v20;
    if ( v21 )
    {
      v22 = (LPWSTR)((char *)StringSecurityDescriptor - v21);
      memmove(&Str[v20], &Str[v21 + v20], 2LL * (_QWORD)((char *)StringSecurityDescriptor - v21 - v20));
      StringSecurityDescriptor = v22;
    }
    v12[(_QWORD)v22] = 0;
    pSecurityDescriptor = 0LL;
    p_pSecurityDescriptor = &pSecurityDescriptor;
    SecurityDescriptor = 0LL;
    v29 = 1;
    v23 = !ConvertStringSecurityDescriptorToSecurityDescriptorW(v12, 1u, &SecurityDescriptor, 0LL);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>>(&p_pSecurityDescriptor);
    if ( v23 )
      break;
    v25 = RegSetKeySecurity(hKey, 4u, pSecurityDescriptor);
    if ( v25 )
    {
      v26 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xEB,
              (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
              (const char *)v25);
      goto LABEL_42;
    }
    if ( pSecurityDescriptor )
      LocalFree(pSecurityDescriptor);
LABEL_11:
    ++v14;
    ++v13;
    if ( v14 >= 4 )
    {
      LastError = 0;
      goto LABEL_13;
    }
  }
  v26 = wil::details::in1diag3::Return_GetLastError(
          retaddr,
          (void *)0xE8,
          (unsigned int)"shell\\shell32\\activitytracker\\activitytracker.cpp",
          v24);
LABEL_42:
  LastError = v26;
  if ( pSecurityDescriptor )
    LocalFree(pSecurityDescriptor);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&Str);
LABEL_14:
  if ( hMem )
    LocalFree(hMem);
LABEL_16:
  if ( v6 )
    LocalFree(v6);
LABEL_18:
  if ( hKey )
    RegCloseKey(hKey);
  return LastError;
}
