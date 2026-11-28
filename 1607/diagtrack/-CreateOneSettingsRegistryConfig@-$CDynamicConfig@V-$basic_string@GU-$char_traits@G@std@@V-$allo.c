/*
 * XREFs of ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00V45@_N2@Z @ 0x18004F52C
 * Callers:
 *     ??0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180012130 (--0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@00_N$$QEAV34@2@Z @ 0x18000F540 (--0-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateOneSettingsRegistryConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v7; // [rsp+40h] [rbp-48h] BYREF
  int v8; // [rsp+48h] [rbp-40h]
  int v9; // [rsp+50h] [rbp-38h]
  __int64 v10; // [rsp+58h] [rbp-30h]
  _QWORD *v11; // [rsp+60h] [rbp-28h]

  v10 = -2LL;
  v11 = a5;
  v9 = 0;
  v7 = 0x100000002LL;
  v8 = 0;
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CDynamicConfig<std::wstring>(a1, a2, &v7, a3, a4, 1, a5, 1);
  std::wstring::_Tidy(a5, 1, 0LL);
  return a1;
}
