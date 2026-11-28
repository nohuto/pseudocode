/*
 * XREFs of ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x18004BCD0
 * Callers:
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKK@Z @ 0x18000DEF8 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV-$basic_string@GU-$ch.c)
 *     ??0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180017C7C (--0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800196C0 (-Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020B70 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180023574 (--0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@23@@Z @ 0x18002A108 (-InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTracePro.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@AEBKV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_N$$QEAV54@3@Z @ 0x180031550 (--0-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@AEBKV-$array@W4DynamicConfigInitOrder@Diagnost.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // [rsp+48h] [rbp-1h] BYREF
  int v7; // [rsp+50h] [rbp+7h]
  int v8; // [rsp+58h] [rbp+Fh]
  __int64 v9; // [rsp+60h] [rbp+17h]
  void *v10[4]; // [rsp+68h] [rbp+1Fh] BYREF

  v9 = -2LL;
  v8 = 0;
  v6 = 1LL;
  v10[3] = (void *)7;
  v10[2] = 0LL;
  LOWORD(v10[0]) = 0;
  v7 = 3;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CDynamicConfig<unsigned long>(
    a1,
    a2,
    (int *)&v6,
    a3,
    a4,
    0,
    v10,
    0);
  std::wstring::_Tidy(v10, 1, 0LL);
  return a1;
}
