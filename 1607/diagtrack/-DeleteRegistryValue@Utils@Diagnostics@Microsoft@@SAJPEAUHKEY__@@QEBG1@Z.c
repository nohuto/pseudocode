/*
 * XREFs of ?DeleteRegistryValue@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x18008064C
 * Callers:
 *     ?PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x18004C31C (-PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z.c)
 *     UtcSysprepGeneralize @ 0x1800822A0 (UtcSysprepGeneralize.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180016220 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::DeleteRegistryValue(HKEY a1, WCHAR *a2, const WCHAR *a3)
{
  const WCHAR *v4; // rbx
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  HKEY *phkResult; // rax
  unsigned __int32 v8; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  unsigned __int32 v12; // eax
  HKEY hKey[2]; // [rsp+30h] [rbp-48h] BYREF
  LPWSTR v14[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-28h]
  __int64 v16; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v4 = a2;
  try
  {
    v5 = 7LL;
    v16 = 7LL;
    v6 = 0LL;
    v15 = 0LL;
    LOWORD(v14[0]) = 0;
    if ( *a2 == 37 )
    {
      std::wstring::assign(v14, a2);
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v14);
      v5 = v16;
      v6 = v15;
    }
    hKey[0] = 0LL;
    if ( v6 )
    {
      v4 = (const WCHAR *)v14;
      if ( v5 >= 8 )
        v4 = v14[0];
    }
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(hKey);
    v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v4, 0, 2u, phkResult);
    if ( v8 )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x19AB,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
             (const char *)v8);
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
LABEL_10:
      std::wstring::_Tidy(v14, 1, 0LL);
      return v9;
    }
    v12 = RegDeleteValueW(hKey[0], a3);
    if ( v12 )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x19AD,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
             (const char *)v12);
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
      goto LABEL_10;
    }
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    std::wstring::_Tidy(v14, 1, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x19B1,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           v10);
  }
  return result;
}
