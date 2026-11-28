/*
 * XREFs of ?SetProgIdAndHash@@YAJPEAUHKEY__@@PEBG111_N@Z @ 0x1802F1C38
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0_N@Z @ 0x1802F4048 (-_SetUserChoiceAndHash@@YAJPEBG0_N@Z.c)
 * Callees:
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18007D150 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x1800A4988 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?HashAssociation@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@_NPEAPEAG@Z @ 0x1800A6A98 (-HashAssociation@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@_NPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105660 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1802EF498 (-AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1802F1A60 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_N1PEAGI@Z @ 0x1802F3BD4 (-_GetAssociationPath@@YAJPEBG_N1PEAGI@Z.c)
 */

__int64 __fastcall SetProgIdAndHash(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        bool a6)
{
  char v6; // r14
  bool v9; // di
  int AssociationPath; // ebx
  HKEY *phkResult; // rax
  LSTATUS Key; // eax
  int i; // edi
  HKEY v14; // rcx
  const unsigned __int16 *v15; // rdx
  __int64 v16; // r9
  int v17; // eax
  const unsigned __int16 *v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rax
  int v21; // eax
  const unsigned __int16 *v22; // rdx
  unsigned int dwOptions; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  _SYSTEMTIME SystemTime; // [rsp+70h] [rbp-90h] BYREF
  struct _SYSTEMTIME v30; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SubKey[264]; // [rsp+90h] [rbp-70h] BYREF

  v6 = 0;
  if ( !a4 || (v9 = 1, *a4 != 46) )
    v9 = 0;
  AssociationPath = _GetAssociationPath(a4, v9, a6, SubKey, dwOptions);
  if ( AssociationPath >= 0 )
  {
    if ( v9 && !a6 )
      v6 = 1;
    hKey = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, phkResult, 0LL);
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
        AssociationPath = HashAssociation(v14, a3, a4, a5, &SystemTime, a6, &v26);
        if ( AssociationPath >= 0 )
        {
          if ( v6 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v26);
            v17 = SHSetProtectedValue(hKey, v15, L"Hash", v16, v26, 2 * (int)v27 + 2);
            AssociationPath = v17;
            if ( v17 > 0 )
              AssociationPath = (unsigned __int16)v17 | 0x80070000;
            if ( AssociationPath < 0 )
              goto LABEL_28;
            v20 = -1LL;
            do
              ++v20;
            while ( a5[v20] );
            v21 = SHSetProtectedValue(hKey, v18, L"ProgId", v19, a5, 2 * (int)v20 + 2);
            AssociationPath = v21;
            if ( v21 > 0 )
              AssociationPath = (unsigned __int16)v21 | 0x80070000;
          }
          else
          {
            AssociationPath = SHRegSetString(hKey, L"UserChoice", L"Hash", v26);
            if ( AssociationPath < 0 )
              goto LABEL_28;
            AssociationPath = SHRegSetString(hKey, L"UserChoice", L"ProgId", a5);
          }
          if ( AssociationPath >= 0 )
          {
            AssociationPath = GetTruncatedSystemTimeFromRegKey(hKey, v22, &v30);
            if ( AssociationPath >= 0 )
            {
              if ( AreSystemTimesEqual(&SystemTime, &v30) )
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
                break;
              }
              if ( i == 1 )
                AssociationPath = -2147467259;
            }
          }
        }
LABEL_28:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      }
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  return (unsigned int)AssociationPath;
}
