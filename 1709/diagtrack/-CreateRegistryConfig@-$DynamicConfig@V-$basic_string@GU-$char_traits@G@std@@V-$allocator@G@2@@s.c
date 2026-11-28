/*
 * XREFs of ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00_N@Z @ 0x18009363C
 * Callers:
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000AC64 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E984 (--0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800611EC (--0ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@AEBV34@2_N03@Z @ 0x180092304 (--0-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rax
  __int64 v9; // [rsp+58h] [rbp-11h] BYREF
  int v10; // [rsp+60h] [rbp-9h]
  __int64 v11; // [rsp+68h] [rbp-1h] BYREF
  __m128i si128; // [rsp+78h] [rbp+Fh]
  _BYTE v13[32]; // [rsp+88h] [rbp+1Fh] BYREF

  v9 = 1LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v11) = 0;
  v10 = 3;
  v7 = std::wstring::wstring((__int64)v13);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v7,
    (__int64)&v9,
    a3,
    a4,
    1,
    (__int64)&v11,
    0);
  return a1;
}
