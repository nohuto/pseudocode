/*
 * XREFs of ?SetUTCEnvironmentVariables@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x18004EC50
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     UtcSysprepGeneralize @ 0x1800822A0 (UtcSysprepGeneralize.c)
 * Callees:
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D710 (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$ch.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::SetUTCEnvironmentVariables(__int64 a1)
{
  const WCHAR *v1; // rdx
  __int64 v2; // rcx
  const char *v3; // r9
  const WCHAR *v4; // rdx
  const char *v5; // r9
  const char *v6; // r9
  __int64 result; // rax
  unsigned int v8; // ebx
  unsigned int LastError; // ebx
  LPCWSTR v10[3]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-40h]
  LPCWSTR lpValue[3]; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v13; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v13 = 7LL;
    lpValue[2] = 0LL;
    LOWORD(lpValue[0]) = 0;
    if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                a1,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
                (const WCHAR *)L"RedirectedRegistryRoot",
                (__int64)lpValue) < 0 )
      std::wstring::assign(lpValue, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack");
    v1 = (const WCHAR *)lpValue;
    if ( v13 >= 8 )
      v1 = lpValue[0];
    if ( SetEnvironmentVariableW(L"DiagtrackRegistryRoot", v1) )
    {
      v11 = 7LL;
      v10[2] = 0LL;
      LOWORD(v10[0]) = 0;
      if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                  v2,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
                  (const WCHAR *)L"RedirectedStorageRoot",
                  (__int64)v10) < 0 )
        std::wstring::assign(v10, L"%ProgramData%\\Microsoft\\Diagnosis");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)v10);
      v4 = (const WCHAR *)v10;
      if ( v11 >= 8 )
        v4 = v10[0];
      if ( SetEnvironmentVariableW(L"DiagtrackStorageRoot", v4) )
      {
        std::wstring::_Tidy(v10, 1, 0LL);
        std::wstring::_Tidy(lpValue, 1, 0LL);
        result = 0LL;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x1BA5,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                      v5);
        std::wstring::_Tidy(v10, 1, 0LL);
        std::wstring::_Tidy(lpValue, 1, 0LL);
        result = LastError;
      }
    }
    else
    {
      v8 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1B98,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
             v3);
      std::wstring::_Tidy(lpValue, 1, 0LL);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1BA9,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           v6);
  }
  return result;
}
