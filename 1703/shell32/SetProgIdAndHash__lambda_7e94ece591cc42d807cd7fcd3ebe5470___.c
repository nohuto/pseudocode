/*
 * XREFs of SetProgIdAndHash__lambda_7e94ece591cc42d807cd7fcd3ebe5470___ @ 0x1800200E4
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0_N@Z @ 0x18001FF1C (-_SetUserChoiceAndHash@@YAJPEBG0_N@Z.c)
 * Callees:
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x18001FFF0 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180020390 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     LogAppDefaultMessage__lambda_7e94ece591cc42d807cd7fcd3ebe5470___ @ 0x180020618 (LogAppDefaultMessage__lambda_7e94ece591cc42d807cd7fcd3ebe5470___.c)
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x180020698 (-AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z.c)
 *     ?HashAssociation@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@_NPEAPEAG@Z @ 0x1800206FC (-HashAssociation@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@_NPEAPEAG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002089C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetAssociationPath@@YAJPEBG_N1PEAGI@Z @ 0x180020D9C (-_GetAssociationPath@@YAJPEBG_N1PEAGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180094A88 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801E4CF4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18024272C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SetProgIdAndHash__lambda_7e94ece591cc42d807cd7fcd3ebe5470_(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        bool a6,
        __int64 a7)
{
  const unsigned __int16 *v8; // r14
  bool v9; // bl
  bool v10; // si
  int AssociationPath; // eax
  unsigned int v12; // edi
  char v13; // di
  unsigned int v14; // eax
  HKEY v15; // rcx
  int TruncatedSystemTimeFromRegKey; // eax
  unsigned int v17; // ebx
  unsigned __int16 *v18; // rbx
  const unsigned __int16 *v19; // rdx
  unsigned int v20; // r9d
  unsigned int v21; // eax
  const unsigned __int16 *v22; // rdx
  unsigned int v23; // r9d
  __int64 v24; // rax
  const unsigned __int16 *v25; // rdx
  __int64 v27; // rdx
  int v28; // edi
  __int64 v29; // rdx
  unsigned int dwOptions; // [rsp+20h] [rbp-F0h]
  int dwOptionsa; // [rsp+20h] [rbp-F0h]
  unsigned int dwOptionsb; // [rsp+20h] [rbp-F0h]
  unsigned int dwOptionsc; // [rsp+20h] [rbp-F0h]
  char v34; // [rsp+90h] [rbp-80h]
  int v35; // [rsp+94h] [rbp-7Ch]
  HKEY hKey; // [rsp+A0h] [rbp-70h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+A8h] [rbp-68h] BYREF
  unsigned __int16 *v39; // [rsp+B8h] [rbp-58h] BYREF
  __int64 v40; // [rsp+C0h] [rbp-50h]
  __int64 v41; // [rsp+C8h] [rbp-48h]
  struct _SYSTEMTIME v42; // [rsp+D0h] [rbp-40h] BYREF
  WCHAR SubKey[264]; // [rsp+E0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+228h]

  v8 = a3;
  LogAppDefaultMessage__lambda_7e94ece591cc42d807cd7fcd3ebe5470_(a7, L"SetDefault: Association=%ls, ProgId=%ls", a4, a5);
  if ( !a4 || (v9 = 1, *a4 != 46) )
    v9 = 0;
  v10 = a6;
  AssociationPath = _GetAssociationPath(a4, v9, a6, SubKey, dwOptions);
  v12 = AssociationPath;
  if ( AssociationPath < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x118,
      (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)AssociationPath,
      dwOptionsa);
    return v12;
  }
  if ( !v9 || a6 )
  {
    v13 = 0;
    v34 = 0;
  }
  else
  {
    v13 = 1;
    v34 = 1;
  }
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v14 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &hKey, 0LL);
  if ( v14 )
  {
    v17 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x11D,
            (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
            (const char *)v14,
            dwOptionsb);
    goto LABEL_20;
  }
  v35 = 0;
  while ( 1 )
  {
    GetSystemTime(&SystemTime);
    *(_DWORD *)&SystemTime.wSecond = 0;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v39);
    v40 = -1LL;
    v41 = -1LL;
    TruncatedSystemTimeFromRegKey = HashAssociation(v15, v8, a4, a5, &SystemTime, v10, &v39);
    v17 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v27 = 301LL;
      goto LABEL_40;
    }
    v18 = v39;
    dwOptionsc = (unsigned int)v8;
    LogAppDefaultMessage__lambda_7e94ece591cc42d807cd7fcd3ebe5470_(
      a7,
      L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
      a4,
      a5);
    if ( v13 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v39);
      v21 = SHSetProtectedValue(hKey, v19, L"Hash", v20, v39, 2 * v40 + 2);
      if ( v21 )
      {
        v29 = 308LL;
      }
      else
      {
        v24 = -1LL;
        do
          ++v24;
        while ( a5[v24] );
        v21 = SHSetProtectedValue(hKey, v22, L"ProgId", v23, a5, 2 * v24 + 2);
        if ( !v21 )
          goto LABEL_15;
        v29 = 309LL;
      }
      v17 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)v29,
              (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
              (const char *)v21,
              dwOptionsc);
      goto LABEL_41;
    }
    TruncatedSystemTimeFromRegKey = SHRegSetString(hKey, L"UserChoice", L"Hash", v18);
    v17 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v27 = 313LL;
      goto LABEL_40;
    }
    TruncatedSystemTimeFromRegKey = SHRegSetString(hKey, L"UserChoice", L"ProgId", a5);
    v17 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
      break;
LABEL_15:
    if ( v10 )
      goto LABEL_18;
    TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v25, &v42);
    v17 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v27 = 326LL;
      goto LABEL_40;
    }
    if ( AreSystemTimesEqual(&SystemTime, &v42) )
    {
LABEL_18:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v39);
LABEL_19:
      v17 = 0;
      goto LABEL_20;
    }
    v8 = a3;
    LogAppDefaultMessage__lambda_7e94ece591cc42d807cd7fcd3ebe5470_(
      a7,
      L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:%02d:%02d:%02d:%02d",
      a4,
      a5);
    v28 = v35;
    if ( v35 == 1 )
    {
      v17 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x157,
        (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
        (const char *)0x80004005LL,
        (int)a3);
      goto LABEL_41;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v39);
    ++v35;
    if ( v28 + 1 >= 2 )
      goto LABEL_19;
    v10 = a6;
    v13 = v34;
  }
  v27 = 314LL;
LABEL_40:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v27,
    (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)TruncatedSystemTimeFromRegKey,
    dwOptionsc);
LABEL_41:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v39);
LABEL_20:
  if ( hKey )
    RegCloseKey(hKey);
  return v17;
}
