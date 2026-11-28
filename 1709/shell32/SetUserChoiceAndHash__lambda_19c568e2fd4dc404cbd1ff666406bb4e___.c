/*
 * XREFs of SetUserChoiceAndHash__lambda_19c568e2fd4dc404cbd1ff666406bb4e___ @ 0x1800B34B8
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x1800BDE40 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x18008B350 (-AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x18009CD04 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x18009D510 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D760 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     LogAppDefaultMessage__lambda_19c568e2fd4dc404cbd1ff666406bb4e___ @ 0x1800B3438 (LogAppDefaultMessage__lambda_19c568e2fd4dc404cbd1ff666406bb4e___.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B3730 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1800B907C (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800B9C84 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801A52A0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18024349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SetUserChoiceAndHash__lambda_19c568e2fd4dc404cbd1ff666406bb4e_(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        __int64 a5)
{
  const unsigned __int16 *v5; // rsi
  unsigned int v8; // r9d
  bool v9; // di
  int AssociationPath; // eax
  unsigned int v11; // ebx
  unsigned int v12; // eax
  int TruncatedSystemTimeFromRegKey; // eax
  unsigned __int16 *v14; // rbx
  const unsigned __int16 *v15; // rdx
  unsigned int v16; // r9d
  unsigned int v17; // eax
  const unsigned __int16 *v18; // rdx
  unsigned int v19; // r9d
  __int64 v20; // rax
  const unsigned __int16 *v21; // rdx
  __int64 v23; // rdx
  int v24; // edi
  __int64 v25; // rdx
  unsigned int dwOptions; // [rsp+20h] [rbp-F0h]
  unsigned int dwOptionsa; // [rsp+20h] [rbp-F0h]
  __int64 samDesired; // [rsp+28h] [rbp-E8h]
  __int64 samDesireda; // [rsp+28h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-E0h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributesa; // [rsp+30h] [rbp-E0h]
  PHKEY phkResult; // [rsp+38h] [rbp-D8h]
  PHKEY phkResulta; // [rsp+38h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+40h] [rbp-D0h]
  LPDWORD lpdwDispositiona; // [rsp+40h] [rbp-D0h]
  __int64 v36; // [rsp+48h] [rbp-C8h]
  __int64 v37; // [rsp+48h] [rbp-C8h]
  __int64 v38; // [rsp+50h] [rbp-C0h]
  __int64 v39; // [rsp+50h] [rbp-C0h]
  __int64 v40; // [rsp+58h] [rbp-B8h]
  __int64 v41; // [rsp+60h] [rbp-B0h]
  __int64 v42; // [rsp+68h] [rbp-A8h]
  __int64 v43; // [rsp+70h] [rbp-A0h]
  __int64 v44; // [rsp+78h] [rbp-98h]
  __int64 v45; // [rsp+80h] [rbp-90h]
  int v46; // [rsp+90h] [rbp-80h]
  char v47; // [rsp+94h] [rbp-7Ch]
  HKEY hKey; // [rsp+A0h] [rbp-70h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+A8h] [rbp-68h] BYREF
  unsigned __int16 *v51; // [rsp+B8h] [rbp-58h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-50h]
  __int64 v53; // [rsp+C8h] [rbp-48h]
  struct _SYSTEMTIME v54; // [rsp+D0h] [rbp-40h] BYREF
  WCHAR SubKey[264]; // [rsp+E0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+228h]

  v5 = a2;
  LogAppDefaultMessage__lambda_19c568e2fd4dc404cbd1ff666406bb4e_(
    a5,
    (size_t *)L"SetDefault: Association=%ls, ProgId=%ls");
  if ( a3 && *a3 == 46 )
  {
    v9 = 1;
    v47 = 1;
  }
  else
  {
    v9 = 0;
    v47 = 0;
  }
  AssociationPath = _GetAssociationPath(a3, v9, SubKey, v8);
  v11 = AssociationPath;
  if ( AssociationPath < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x8C,
      (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)AssociationPath);
  }
  else
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v12 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &hKey, 0LL);
    if ( v12 )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x91,
              (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
              (const char *)v12,
              dwOptions);
    }
    else
    {
      v46 = 0;
      while ( 1 )
      {
        GetSystemTime(&SystemTime);
        *(_DWORD *)&SystemTime.wSecond = 0;
        v51 = 0LL;
        v52 = 0LL;
        v53 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
        v52 = -1LL;
        v53 = -1LL;
        TruncatedSystemTimeFromRegKey = HashAssociation(v5, a3, a4, &SystemTime, &v51);
        v11 = TruncatedSystemTimeFromRegKey;
        if ( TruncatedSystemTimeFromRegKey < 0 )
          break;
        v14 = v51;
        LODWORD(v38) = SystemTime.wMinute;
        LODWORD(v36) = SystemTime.wHour;
        LODWORD(lpdwDisposition) = SystemTime.wDay;
        LODWORD(phkResult) = SystemTime.wDayOfWeek;
        LODWORD(lpSecurityAttributes) = SystemTime.wMonth;
        LODWORD(samDesired) = SystemTime.wYear;
        LogAppDefaultMessage__lambda_19c568e2fd4dc404cbd1ff666406bb4e_(
          a5,
          (size_t *)L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
          a3,
          a4,
          v5,
          samDesired,
          lpSecurityAttributes,
          phkResult,
          lpdwDisposition,
          v36,
          v38,
          v51);
        if ( v9 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v51);
          v17 = SHSetProtectedValue(hKey, v15, L"Hash", v16, v51, 2 * v52 + 2);
          if ( v17 )
          {
            v25 = 168LL;
            goto LABEL_31;
          }
          v20 = -1LL;
          do
            ++v20;
          while ( a4[v20] );
          v17 = SHSetProtectedValue(hKey, v18, L"ProgId", v19, a4, 2 * v20 + 2);
          if ( v17 )
          {
            v25 = 169LL;
LABEL_31:
            v11 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)v25,
                    (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
                    (const char *)v17,
                    dwOptionsa);
            goto LABEL_37;
          }
        }
        else
        {
          TruncatedSystemTimeFromRegKey = SHRegSetString(hKey, L"UserChoice", L"Hash", v14);
          v11 = TruncatedSystemTimeFromRegKey;
          if ( TruncatedSystemTimeFromRegKey < 0 )
          {
            v23 = 173LL;
            goto LABEL_36;
          }
          TruncatedSystemTimeFromRegKey = SHRegSetString(hKey, L"UserChoice", L"ProgId", a4);
          v11 = TruncatedSystemTimeFromRegKey;
          if ( TruncatedSystemTimeFromRegKey < 0 )
          {
            v23 = 174LL;
            goto LABEL_36;
          }
        }
        TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v21, &v54);
        v11 = TruncatedSystemTimeFromRegKey;
        if ( TruncatedSystemTimeFromRegKey < 0 )
        {
          v23 = 179LL;
          goto LABEL_36;
        }
        if ( AreSystemTimesEqual(&SystemTime, &v54) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
LABEL_16:
          v11 = 0;
          goto LABEL_17;
        }
        LODWORD(v45) = v54.wMinute;
        LODWORD(v44) = v54.wHour;
        LODWORD(v43) = v54.wDay;
        LODWORD(v42) = v54.wDayOfWeek;
        LODWORD(v41) = v54.wMonth;
        LODWORD(v40) = v54.wYear;
        LODWORD(v39) = SystemTime.wMinute;
        LODWORD(v37) = SystemTime.wHour;
        LODWORD(lpdwDispositiona) = SystemTime.wDay;
        LODWORD(phkResulta) = SystemTime.wDayOfWeek;
        v5 = a2;
        LODWORD(lpSecurityAttributesa) = SystemTime.wMonth;
        LODWORD(samDesireda) = SystemTime.wYear;
        LogAppDefaultMessage__lambda_19c568e2fd4dc404cbd1ff666406bb4e_(
          a5,
          (size_t *)L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%"
                     "02d:%02d:%02d:%02d:%02d",
          a3,
          a4,
          a2,
          samDesireda,
          lpSecurityAttributesa,
          phkResulta,
          lpdwDispositiona,
          v37,
          v39,
          v40,
          v41,
          v42,
          v43,
          v44,
          v45);
        v24 = v46;
        if ( v46 == 1 )
        {
          v11 = -2147467259;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC4,
            (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
            (const char *)0x80004005LL);
          goto LABEL_37;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
        ++v46;
        if ( v24 + 1 >= 2 )
          goto LABEL_16;
        v9 = v47;
      }
      v23 = 161LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v23,
        (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
        (const char *)(unsigned int)TruncatedSystemTimeFromRegKey);
LABEL_37:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
    }
LABEL_17:
    if ( hKey )
      RegCloseKey(hKey);
  }
  return v11;
}
