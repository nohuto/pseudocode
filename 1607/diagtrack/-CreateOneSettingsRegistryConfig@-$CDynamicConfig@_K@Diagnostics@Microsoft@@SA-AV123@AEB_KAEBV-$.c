/*
 * XREFs of ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x180048500
 * Callers:
 *     ??0CBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x180015A08 (--0CBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@AEB_KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_N$$QEAV54@3@Z @ 0x1800486D4 (--0-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@AEB_KV-$array@W4DynamicConfigInitOrder@Diagno.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::CreateOneSettingsRegistryConfig(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v7; // [rsp+40h] [rbp-38h] BYREF
  int v8; // [rsp+48h] [rbp-30h]
  int v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+58h] [rbp-20h]
  _QWORD *v11; // [rsp+60h] [rbp-18h]

  v10 = -2LL;
  v11 = a5;
  v9 = 0;
  v7 = 0x100000002LL;
  v8 = 0;
  Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::CDynamicConfig<unsigned __int64>(a1, a2, &v7, a3, a4);
  std::wstring::_Tidy(a5, 1, 0LL);
  return a1;
}
