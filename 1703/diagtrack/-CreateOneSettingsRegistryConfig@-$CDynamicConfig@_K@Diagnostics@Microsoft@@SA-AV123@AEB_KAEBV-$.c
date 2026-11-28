/*
 * XREFs of ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x18006F304
 * Callers:
 *     ??0CBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x180018270 (--0CBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_NV54@3@Z @ 0x18006F5A8 (--0-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@W4DynamicConfigInitOrder@Diagnosti.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::CreateOneSettingsRegistryConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v7; // rax
  _QWORD v9[5]; // [rsp+68h] [rbp-11h] BYREF

  v9[4] = a5;
  v7 = std::wstring::wstring(v9, a5);
  Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::CDynamicConfig<unsigned __int64>(a1, a4, 1, (__int64)v7, 1);
  std::wstring::_Tidy_deallocate_only((__int64)a5);
  return a1;
}
