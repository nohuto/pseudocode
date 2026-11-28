/*
 * XREFs of ?CreateRegistryOneSettingsConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00V45@_N2@Z @ 0x180076D7C
 * Callers:
 *     ??0CEventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180038000 (--0CEventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ??0?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@AEBV34@2_N03@Z @ 0x18001AD4C (--0-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryOneSettingsConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        const void **a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  wil::details::registry_watcher_state *v9; // rbx
  const void **v10; // rax
  __int64 v12; // [rsp+40h] [rbp-71h] BYREF
  int v13; // [rsp+48h] [rbp-69h]
  int v14; // [rsp+50h] [rbp-61h]
  __int64 v15; // [rsp+58h] [rbp-59h]
  _QWORD *v16; // [rsp+60h] [rbp-51h]
  _QWORD v17[4]; // [rsp+70h] [rbp-41h] BYREF
  const void *v18[5]; // [rsp+90h] [rbp-21h] BYREF

  v15 = -2LL;
  v18[4] = a5;
  v14 = 0;
  v16 = v17;
  v12 = 0x200000001LL;
  v9 = (wil::details::registry_watcher_state *)std::wstring::wstring(v17, a5);
  v13 = 0;
  v10 = std::wstring::wstring(v18, a2);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CDynamicConfig<std::wstring>(
    a1,
    (wil::details::registry_watcher_state *)v10,
    (__int64)&v12,
    a3,
    a4,
    0,
    v9,
    0);
  std::wstring::_Tidy_deallocate_only((__int64)a5);
  return a1;
}
