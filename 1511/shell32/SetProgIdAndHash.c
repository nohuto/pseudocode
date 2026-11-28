/*
 * XREFs of SetProgIdAndHash @ 0x18052B570
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0_N@Z @ 0x18028E030 (-_SetUserChoiceAndHash@@YAJPEBG0_N@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B1404 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x1800D67C8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     HashAssociation @ 0x1800DF330 (HashAssociation.c)
 *     GetTruncatedSystemTimeFromRegKey @ 0x1800DF3A4 (GetTruncatedSystemTimeFromRegKey.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E2338 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetAssociationPath@@YAJPEBG_N1PEAGI@Z @ 0x18052AFE4 (-_GetAssociationPath@@YAJPEBG_N1PEAGI@Z.c)
 *     SHRegSetStringW @ 0x180562720 (SHRegSetStringW.c)
 *     SHSetProtectedValue @ 0x18057DF2C (SHSetProtectedValue.c)
 */

__int64 __fastcall SetProgIdAndHash(__int64 a1, __int64 a2, __int64 a3, const unsigned __int16 *a4, _WORD *a5, char a6)
{
  bool v8; // si
  char v9; // di
  const unsigned __int16 *v10; // rcx
  int AssociationPath; // ebx
  HKEY *v12; // rax
  LSTATUS Key; // eax
  int i; // edi
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  unsigned int dwOptions; // [rsp+20h] [rbp-E0h]
  __int64 samDesired; // [rsp+28h] [rbp-D8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-D0h]
  PHKEY phkResult; // [rsp+38h] [rbp-C8h]
  LPDWORD lpdwDisposition; // [rsp+40h] [rbp-C0h]
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  LPCVOID v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  _FILETIME v29; // [rsp+70h] [rbp-90h] BYREF
  _FILETIME FileTime; // [rsp+78h] [rbp-88h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+80h] [rbp-80h] BYREF
  SYSTEMTIME v32; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SubKey[264]; // [rsp+A0h] [rbp-60h] BYREF

  v8 = 0;
  v9 = IsFileExtension(a4);
  AssociationPath = _GetAssociationPath(
                      v10,
                      v9,
                      a6,
                      SubKey,
                      dwOptions,
                      samDesired,
                      (__int64)lpSecurityAttributes,
                      (__int64)phkResult,
                      (__int64)lpdwDisposition);
  if ( AssociationPath >= 0 )
  {
    if ( v9 )
      v8 = a6 == 0;
    hKey = 0LL;
    v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, v12, 0LL);
    AssociationPath = Key;
    if ( Key > 0 )
      AssociationPath = (unsigned __int16)Key | 0x80070000;
    if ( AssociationPath >= 0 )
    {
      for ( i = 0; i < 2; ++i )
      {
        GetSystemTime(&SystemTime);
        *(_DWORD *)&SystemTime.wSecond = 0;
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        AssociationPath = HashAssociation(v15, a3, (__int64)a4, (__int64)a5, (int)&SystemTime, a6, (__int64)&v26);
        if ( AssociationPath >= 0 )
        {
          if ( v8 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v26);
            v16 = SHSetProtectedValue(hKey, v26, 2 * (int)v27 + 2);
            AssociationPath = v16;
            if ( v16 > 0 )
              AssociationPath = (unsigned __int16)v16 | 0x80070000;
            if ( AssociationPath < 0 )
              goto LABEL_25;
            v17 = -1LL;
            do
              ++v17;
            while ( a5[v17] );
            v18 = SHSetProtectedValue(hKey, a5, 2 * (int)v17 + 2);
            AssociationPath = v18;
            if ( v18 > 0 )
              AssociationPath = (unsigned __int16)v18 | 0x80070000;
          }
          else
          {
            AssociationPath = SHRegSetStringW(hKey, L"UserChoice", L"Hash", v26);
            if ( AssociationPath < 0 )
              goto LABEL_25;
            AssociationPath = SHRegSetStringW(hKey, L"UserChoice", L"ProgId", a5);
          }
          if ( AssociationPath >= 0 )
          {
            AssociationPath = GetTruncatedSystemTimeFromRegKey(hKey, L"UserChoice", &v32);
            if ( AssociationPath >= 0 )
            {
              SystemTimeToFileTime(&SystemTime, &FileTime);
              SystemTimeToFileTime(&v32, &v29);
              if ( FileTime.dwHighDateTime == v29.dwHighDateTime && FileTime.dwLowDateTime == v29.dwLowDateTime )
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
                break;
              }
              if ( i == 1 )
                AssociationPath = -2147467259;
            }
          }
        }
LABEL_25:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      }
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  return (unsigned int)AssociationPath;
}
