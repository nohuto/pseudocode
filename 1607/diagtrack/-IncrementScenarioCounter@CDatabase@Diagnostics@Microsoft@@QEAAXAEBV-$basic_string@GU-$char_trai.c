/*
 * XREFs of ?IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScenarioCounter@23@@Z @ 0x1800CBF9C
 * Callers:
 *     ?IncrementEscalationsByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z @ 0x1800D29B0 (-IncrementEscalationsByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z.c)
 *     ?IncrementReportsByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z @ 0x1800D2AA0 (-IncrementReportsByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z.c)
 *     ?Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800D7A40 (-Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180016220 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetScenarioCounter@CDatabase@Diagnostics@Microsoft@@AEAAKPEAUHKEY__@@PEBG@Z @ 0x1800CBD70 (-GetScenarioCounter@CDatabase@Diagnostics@Microsoft@@AEAAKPEAUHKEY__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
LSTATUS __fastcall Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter(HKEY *a1, __int64 a2, int a3)
{
  const WCHAR *v4; // rsi
  HKEY v5; // rbx
  HKEY *phkResult; // rax
  int Key; // eax
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v11; // edi
  unsigned __int16 *v12; // rdx
  Microsoft::Diagnostics::CDatabase *v13; // rcx
  const WCHAR *v14; // r8
  const WCHAR *v15; // rdx
  LSTATUS v16; // eax
  LSTATUS result; // eax
  HKEY hKey; // [rsp+58h] [rbp+7h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+68h] [rbp+17h]
  LPCWSTR lpValueName[3]; // [rsp+70h] [rbp+1Fh] BYREF
  unsigned __int64 v22; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v20 = -2LL;
  v4 = (const WCHAR *)a2;
  hKey = 0LL;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v4 = *(const WCHAR **)a2;
  v5 = *a1;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  Key = RegCreateKeyExW(v5, v4, 0, 0LL, 0, 0xF003Fu, 0LL, phkResult, 0LL);
  if ( Key > 0 )
    Key = (unsigned __int16)Key | 0x80070000;
  if ( Key < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      162LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\database.cpp",
      (const char *)(unsigned int)Key);
    __debugbreak();
  }
  v22 = 7LL;
  lpValueName[2] = 0LL;
  LOWORD(lpValueName[0]) = 0;
  if ( a3 )
  {
    v8 = a3 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            if ( v11 != 1 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                187LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\database.cpp",
                (const char *)0x80070057LL);
              __debugbreak();
            }
            v12 = L"FailureEscalationCount";
          }
          else
          {
            v12 = L"CompletionEscalationCount";
          }
        }
        else
        {
          v12 = L"FailureReportCount";
        }
      }
      else
      {
        v12 = L"CancelReportCount";
      }
    }
    else
    {
      v12 = L"CompletionReportCount";
    }
  }
  else
  {
    v12 = L"SetupCount";
  }
  std::wstring::assign(lpValueName, v12);
  v14 = (const WCHAR *)lpValueName;
  if ( v22 >= 8 )
    v14 = lpValueName[0];
  *(_DWORD *)Data = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v13, hKey, v14) + 1;
  v15 = (const WCHAR *)lpValueName;
  if ( v22 >= 8 )
    v15 = lpValueName[0];
  v16 = RegSetValueExW(hKey, v15, 0, 4u, Data, 4u);
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      201LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\database.cpp",
      (const char *)(unsigned int)v16);
  result = std::wstring::_Tidy(lpValueName, 1, 0LL);
  if ( hKey )
    return RegCloseKey(hKey);
  return result;
}
