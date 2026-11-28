/*
 * XREFs of ?CreateOneSettingsRegistryConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800934F0
 * Callers:
 *     ??0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x18005D1C0 (--0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_NV54@3@Z @ 0x180092788 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@W4DynamicConfigInitOrder@Diagnostic.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsRegistryConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v7; // [rsp+48h] [rbp-11h] BYREF
  int v8; // [rsp+50h] [rbp-9h]
  __int64 v9; // [rsp+58h] [rbp-1h]
  _OWORD v10[2]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v11; // [rsp+80h] [rbp+27h]

  v9 = -2LL;
  v11 = a5;
  v7 = 0x100000002LL;
  v10[0] = *(_OWORD *)a5;
  v10[1] = *(_OWORD *)(a5 + 16);
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 24) = 7LL;
  *(_WORD *)a5 = 0;
  v8 = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::DynamicConfig<unsigned __int64>(
    a1,
    *a2,
    (__int64)&v7,
    a3,
    a4,
    1,
    (__int64)v10,
    1);
  std::wstring::_Tidy_deallocate(a5);
  return a1;
}
