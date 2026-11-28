/*
 * XREFs of ?_OpenAppSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGPEAPEAU2@@Z @ 0x1800A3028
 * Callers:
 *     _lambda_eb2a12295e864ed1145c800c2c4416cb_::operator() @ 0x1800A43FC (_lambda_eb2a12295e864ed1145c800c2c4416cb_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180105A34 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180105AAC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall ActivityTracker::_OpenAppSubKey(
        ActivityTracker *this,
        HKEY a2,
        const unsigned __int16 *a3,
        HKEY *a4)
{
  DWORD v4; // edi
  DWORD i; // edx
  HKEY *phkResult; // rax
  unsigned int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  HKEY v13; // rax
  HKEY v15[3]; // [rsp+30h] [rbp-49h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-31h] BYREF
  WCHAR Name[40]; // [rsp+50h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = 0;
  for ( i = 0; ; i = v4 )
  {
    if ( RegEnumKeyW(a2, i, Name, 0x27u) )
      return 2147943568LL;
    hKey = 0LL;
    ++v4;
    phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
    v10 = RegOpenKeyExW(a2, Name, 0, 0xF003Fu, phkResult);
    if ( v10 )
      break;
    memset(v15, 0, sizeof(v15));
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            v15,
            hKey,
            L"AppId");
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x169,
        (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_7;
    }
    if ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                         v15,
                         a3,
                         -1LL) == 2 )
    {
      v13 = hKey;
      hKey = 0LL;
      v12 = 0;
      *a4 = v13;
LABEL_7:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v15);
      goto LABEL_8;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v15);
    if ( hKey )
      RegCloseKey(hKey);
  }
  v12 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x165,
          (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
          (const char *)v10);
LABEL_8:
  if ( hKey )
    RegCloseKey(hKey);
  return v12;
}
