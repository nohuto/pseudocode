/*
 * XREFs of ?DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1800C46B0
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800340B0 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800CA14C (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180004EA0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x180065874 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@_NK@Z @ 0x18007FD30 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::ScenarioManager::DeleteAutoLoggerRegistryKey(void)
{
  int v0; // eax
  __int64 i; // rbx
  __int64 v2; // rdi
  const unsigned __int16 *v3; // rdx
  int v4; // eax
  const char *v5; // r9
  __int64 result; // rax
  __int128 v7; // [rsp+28h] [rbp-90h] BYREF
  __int64 v8; // [rsp+38h] [rbp-80h]
  __int64 v9; // [rsp+40h] [rbp-78h]
  _QWORD v10[8]; // [rsp+48h] [rbp-70h] BYREF
  const void *Src[4]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v9 = -2LL;
  try
  {
    std::wstring::wstring((char *)Src, L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\");
    std::wstring::append(Src, L"AutoLogger-Diagtrack-Listener", 0x1DuLL);
    v7 = 0LL;
    v8 = 0LL;
    v10[0] = off_1801B3CA8;
    v10[1] = &v7;
    v10[7] = v10;
    v0 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(Src, (HKEY)v10, 0, 0xF003Fu);
    if ( v0 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2762LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v0);
    v2 = *((_QWORD *)&v7 + 1);
    for ( i = v7; i != v2; i += 32LL )
    {
      v3 = (const unsigned __int16 *)i;
      if ( *(_QWORD *)(i + 24) >= 8uLL )
        v3 = *(const unsigned __int16 **)i;
      v4 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, v3, 1);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2767LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v4);
    }
    std::vector<std::wstring>::_Tidy((__int64)&v7);
    std::wstring::_Tidy_deallocate((__int64)Src);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAD3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v5);
  }
  return result;
}
