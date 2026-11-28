/*
 * XREFs of ?CreateRegistryConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00_N@Z @ 0x180074CD0
 * Callers:
 *     ??0CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180019740 (--0CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001A13C (--0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007D0D8 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@AEBV34@2_N03@Z @ 0x18001AD4C (--0-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        const void **a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  const void **v8; // rax
  __int64 v10; // [rsp+68h] [rbp-11h] BYREF
  int v11; // [rsp+70h] [rbp-9h]
  __int64 v12[4]; // [rsp+78h] [rbp-1h] BYREF
  const void *v13; // [rsp+98h] [rbp+1Fh] BYREF

  v10 = 1LL;
  v12[2] = 0LL;
  v12[3] = 7LL;
  LOWORD(v12[0]) = 0;
  v11 = 3;
  v8 = std::wstring::wstring(&v13, a2);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CDynamicConfig<std::wstring>(
    a1,
    (wil::details::registry_watcher_state *)v8,
    (__int64)&v10,
    a3,
    a4,
    a5,
    (wil::details::registry_watcher_state *)v12,
    0);
  return a1;
}
