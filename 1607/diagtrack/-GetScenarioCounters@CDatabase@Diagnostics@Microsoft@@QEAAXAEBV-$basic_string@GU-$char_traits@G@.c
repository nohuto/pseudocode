/*
 * XREFs of ?GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAJ11111@Z @ 0x1800CBDF4
 * Callers:
 *     ?LoadState@CScenarioDef@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D2BB8 (-LoadState@CScenarioDef@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800D7A40 (-Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180016220 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScenarioCounter@CDatabase@Diagnostics@Microsoft@@AEAAKPEAUHKEY__@@PEBG@Z @ 0x1800CBD70 (-GetScenarioCounter@CDatabase@Diagnostics@Microsoft@@AEAAKPEAUHKEY__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
LSTATUS __fastcall Microsoft::Diagnostics::CDatabase::GetScenarioCounters(
        HKEY *a1,
        __int64 a2,
        LSTATUS *a3,
        LSTATUS *a4,
        LSTATUS *a5,
        LSTATUS *a6,
        LSTATUS *a7,
        LSTATUS *a8)
{
  const WCHAR *v10; // rdi
  HKEY v11; // rbx
  HKEY *phkResult; // rax
  LSTATUS result; // eax
  Microsoft::Diagnostics::CDatabase *v14; // rcx
  unsigned int v15; // ebx
  LSTATUS *v16; // rdi
  LSTATUS *v17; // rdi
  LSTATUS *v18; // rdi
  LSTATUS *v19; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  v10 = (const WCHAR *)a2;
  hKey = 0LL;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v10 = *(const WCHAR **)a2;
  v11 = *a1;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  result = RegOpenKeyExW(v11, v10, 0, 0x20019u, phkResult);
  v15 = result;
  if ( result && result != 2 && result != 1018 )
  {
    if ( result > 0 )
      v15 = (unsigned __int16)result | 0x80070000;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      96LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\database.cpp",
      (const char *)v15);
    __debugbreak();
  }
  if ( a3 )
  {
    if ( result )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v14, hKey, (const WCHAR *)L"SetupCount");
    *a3 = result;
  }
  if ( a4 )
  {
    if ( v15 )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v14, hKey, (const WCHAR *)L"CompletionReportCount");
    *a4 = result;
  }
  v16 = a5;
  if ( a5 )
  {
    if ( v15 )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v14, hKey, (const WCHAR *)L"CancelReportCount");
    *v16 = result;
  }
  v17 = a6;
  if ( a6 )
  {
    if ( v15 )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v14, hKey, (const WCHAR *)L"FailureReportCount");
    *v17 = result;
  }
  v18 = a7;
  if ( a7 )
  {
    if ( v15 )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(
                 v14,
                 hKey,
                 (const WCHAR *)L"CompletionEscalationCount");
    *v18 = result;
  }
  v19 = a8;
  if ( a8 )
  {
    if ( v15 )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(
                 v14,
                 hKey,
                 (const WCHAR *)L"FailureEscalationCount");
    *v19 = result;
  }
  if ( hKey )
    return RegCloseKey(hKey);
  return result;
}
