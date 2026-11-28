/*
 * XREFs of ?CreateRegistryConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00_N@Z @ 0x1800BCCE0
 * Callers:
 *     ??0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D0F48 (--0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180104A1C (--0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??0?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@00_N$$QEAV34@2@Z @ 0x1800BC358 (--0-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        char a5)
{
  __int64 v7; // [rsp+40h] [rbp-11h] BYREF
  int v8; // [rsp+48h] [rbp-9h]
  int v9; // [rsp+50h] [rbp-1h]
  __int64 v10; // [rsp+58h] [rbp+7h]
  void *Src[4]; // [rsp+60h] [rbp+Fh] BYREF

  v10 = -2LL;
  v9 = 0;
  v7 = 1LL;
  Src[3] = (void *)7;
  Src[2] = 0LL;
  LOWORD(Src[0]) = 0;
  v8 = 3;
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CDynamicConfig<std::wstring>(a1, a2, &v7, a3, a4, a5, Src, 0);
  std::wstring::_Tidy(Src, 1, 0LL);
  return a1;
}
