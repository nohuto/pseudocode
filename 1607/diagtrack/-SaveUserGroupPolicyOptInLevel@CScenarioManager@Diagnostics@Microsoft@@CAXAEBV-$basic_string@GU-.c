/*
 * XREFs of ?SaveUserGroupPolicyOptInLevel@CScenarioManager@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800BB7A4
 * Callers:
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002FEFC (-RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180016110 (-CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBGAEBV10@@Z @ 0x18001C440 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x18001CF80 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
LSTATUS __fastcall Microsoft::Diagnostics::CScenarioManager::SaveUserGroupPolicyOptInLevel(__int64 a1, int a2)
{
  __int64 v3; // rcx
  unsigned __int16 **v4; // rdx
  int RegistryKey; // eax
  unsigned __int16 **v6; // rdx
  int v7; // eax
  LSTATUS result; // eax
  HKEY hKey[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 *v10[3]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[0] = 0LL;
  std::operator+<unsigned short>(
    (unsigned __int64)v10,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection\\Users\\",
    a1);
  v4 = v10;
  if ( v11 >= 8 )
    v4 = (unsigned __int16 **)v10[0];
  RegistryKey = Microsoft::Diagnostics::Utils::CreateRegistryKey(v3, (const WCHAR *)v4, (__int64)hKey, 0LL);
  if ( RegistryKey < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3358LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)RegistryKey);
    __debugbreak();
  }
  v6 = v10;
  if ( v11 >= 8 )
    v6 = (unsigned __int16 **)v10[0];
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD((HKEY)retaddr, (const WCHAR *)v6, L"AllowTelemetry", a2);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3361LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v7);
  result = std::wstring::_Tidy(v10, 1, 0LL);
  if ( hKey[0] )
    return RegCloseKey(hKey[0]);
  return result;
}
