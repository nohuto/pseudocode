/*
 * XREFs of ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x1800CEE84
 * Callers:
 *     ?PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x18006C2C8 (-PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z.c)
 *     UtcSysprepGeneralize @ 0x1800D0230 (UtcSysprepGeneralize.c)
 *     ?MergeShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180148DC8 (-MergeShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180149EC4 (-StartShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018B28 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DeleteValue(HKEY a1, char *a2, const WCHAR *a3)
{
  const WCHAR *v4; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r8
  unsigned __int32 v8; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  unsigned __int32 v12; // eax
  HKEY hKey[2]; // [rsp+30h] [rbp-48h] BYREF
  char Src[16]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-28h]
  __int64 v16; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v4 = (const WCHAR *)a2;
  try
  {
    v5 = 0LL;
    v15 = 0LL;
    v6 = 7LL;
    v16 = 7LL;
    *(_WORD *)Src = 0;
    if ( a2 && *(_WORD *)a2 == 37 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( *(_WORD *)&a2[2 * v7] );
      std::wstring::assign(Src, a2, v7);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src);
      v6 = v16;
      v5 = v15;
    }
    hKey[0] = 0LL;
    if ( v5 )
    {
      v4 = (const WCHAR *)Src;
      if ( v6 >= 8 )
        v4 = *(const WCHAR **)Src;
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      hKey,
      0LL);
    v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v4, 0, 2u, hKey);
    if ( v8 )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x3F8,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
             (const char *)v8);
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
LABEL_13:
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      return v9;
    }
    v12 = RegDeleteValueW(hKey[0], a3);
    if ( v12 )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x3FA,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
             (const char *)v12);
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
      goto LABEL_13;
    }
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3FE,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v10);
  }
  return result;
}
