/*
 * XREFs of ?SetUTCEnvironmentVariables@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180085810
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     UtcSysprepGeneralize @ 0x1800BB210 (UtcSysprepGeneralize.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F61C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::Utils::SetUTCEnvironmentVariables(void)
{
  const WCHAR *v0; // rdx
  const char *v1; // r9
  unsigned int v2; // ebx
  wil *v3; // rcx
  __int64 result; // rax
  const WCHAR *v5; // rdx
  const char *v6; // r9
  unsigned int LastErrorPreRelease; // ebx
  int v8; // [rsp+20h] [rbp-68h]
  unsigned int v10; // [rsp+20h] [rbp-68h]
  LPCWSTR Src[3]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-40h]
  LPCWSTR lpValue[3]; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v14 = 7LL;
    lpValue[2] = 0LL;
    LOWORD(lpValue[0]) = 0;
    if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
                (const WCHAR *)L"RedirectedRegistryRoot",
                lpValue) < 0 )
      std::wstring::assign(lpValue, (void *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack");
    v0 = (const WCHAR *)lpValue;
    if ( v14 >= 8 )
      v0 = lpValue[0];
    if ( SetEnvironmentVariableW(L"DiagtrackRegistryRoot", v0) )
    {
      v12 = 7LL;
      Src[2] = 0LL;
      LOWORD(Src[0]) = 0;
      if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                  (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
                  (const WCHAR *)L"RedirectedStorageRoot",
                  Src) < 0 )
        std::wstring::assign(Src, L"%ProgramData%\\Microsoft\\Diagnosis");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)Src);
      v5 = (const WCHAR *)Src;
      if ( v12 >= 8 )
        v5 = Src[0];
      if ( SetEnvironmentVariableW(L"DiagtrackStorageRoot", v5) )
      {
        std::wstring::_Tidy((void **)Src, 1, 0LL);
        std::wstring::_Tidy((void **)lpValue, 1, 0LL);
        result = 0LL;
      }
      else
      {
        LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0x1651,
                                (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                                v6);
        std::wstring::_Tidy((void **)Src, 1, 0LL);
        std::wstring::_Tidy((void **)lpValue, 1, 0LL);
        result = LastErrorPreRelease;
      }
    }
    else
    {
      v2 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x1644,
             (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
             v1);
      std::wstring::_Tidy((void **)lpValue, 1, 0LL);
      result = v2;
    }
  }
  catch ( ... )
  {
    v10 = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1655,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)v10,
      v8);
    return v10;
  }
  return result;
}
