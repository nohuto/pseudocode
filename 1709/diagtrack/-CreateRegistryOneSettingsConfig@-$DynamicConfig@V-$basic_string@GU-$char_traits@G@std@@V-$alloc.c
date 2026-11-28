/*
 * XREFs of ?CreateRegistryOneSettingsConfig@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00V45@_N2@Z @ 0x1800937D8
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016E5D8 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@AEBV34@2_N03@Z @ 0x180092304 (--0-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=2
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryOneSettingsConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v8; // rax
  __int64 v10; // [rsp+48h] [rbp-61h] BYREF
  int v11; // [rsp+50h] [rbp-59h]
  __int64 v12; // [rsp+58h] [rbp-51h]
  __int64 *v13; // [rsp+60h] [rbp-49h]
  __int64 v14[2]; // [rsp+70h] [rbp-39h] BYREF
  __int128 v15; // [rsp+80h] [rbp-29h]
  _BYTE v16[32]; // [rsp+90h] [rbp-19h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+7h]

  v12 = -2LL;
  v17 = a5;
  v13 = v14;
  v10 = 0x200000001LL;
  *(_OWORD *)v14 = *(_OWORD *)a5;
  v15 = *(_OWORD *)(a5 + 16);
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 24) = 7LL;
  *(_WORD *)a5 = 0;
  v11 = 0;
  v8 = std::wstring::wstring((__int64)v16);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v8,
    (__int64)&v10,
    a3,
    a4,
    0,
    (__int64)v14,
    0);
  std::wstring::_Tidy_deallocate(a5);
  return a1;
}
