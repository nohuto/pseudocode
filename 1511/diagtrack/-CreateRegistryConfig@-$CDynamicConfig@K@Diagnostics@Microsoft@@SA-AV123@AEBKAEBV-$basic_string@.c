/*
 * XREFs of ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800BCC24
 * Callers:
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKK@Z @ 0x1800129EC (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C4FC (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@CAXAEAULoggerEventTraceProperties@23@@Z @ 0x18006C780 (-InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@CAXAEAULoggerEventTracePrope.c)
 *     ?Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081CA4 (-Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084B88 (--0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateFromLegacyOs@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@XZ @ 0x1800BE0A0 (-PopulateFromLegacyOs@CAuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@XZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??0?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@AEBKV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_N$$QEAV54@3@Z @ 0x1800BC0E0 (--0-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@AEBKV-$array@W4DynamicConfigInitOrder@Diagnost.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        _DWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  int v6; // [rsp+30h] [rbp-19h]
  __int64 v7; // [rsp+48h] [rbp-1h] BYREF
  int v8; // [rsp+50h] [rbp+7h]
  int v9; // [rsp+58h] [rbp+Fh]
  __int64 v10; // [rsp+60h] [rbp+17h]
  void *v11[4]; // [rsp+68h] [rbp+1Fh] BYREF

  v10 = -2LL;
  v9 = 0;
  v7 = 1LL;
  v11[3] = (void *)7;
  v11[2] = 0LL;
  LOWORD(v11[0]) = 0;
  v8 = 3;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CDynamicConfig<unsigned long>(a1, a2, &v7, a3, a4, v6, v11, 0);
  std::wstring::_Tidy(v11, 1, 0LL);
  return a1;
}
