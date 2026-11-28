/*
 * XREFs of ?CreateOneSettingsConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@_N@Z @ 0x1800A813C
 * Callers:
 *     ?NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180040750 (-NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@00_N$$QEAV34@2@Z @ 0x18000F540 (--0-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateOneSettingsConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v7; // [rsp+48h] [rbp-29h] BYREF
  int v8; // [rsp+50h] [rbp-21h]
  int v9; // [rsp+58h] [rbp-19h]
  __int64 v10; // [rsp+60h] [rbp-11h]
  _QWORD *v11; // [rsp+68h] [rbp-9h]
  __int64 v12[4]; // [rsp+70h] [rbp-1h] BYREF
  char v13[32]; // [rsp+90h] [rbp+1Fh] BYREF

  v10 = -2LL;
  v11 = a3;
  v9 = 0;
  std::wstring::wstring(v13, (char *)&pwsz);
  std::wstring::wstring((char *)v12, (char *)&pwsz);
  v7 = 2LL;
  v8 = 3;
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CDynamicConfig<std::wstring>(
    a1,
    a2,
    &v7,
    (__int64)v12,
    (__int64)v13,
    0,
    a3,
    1);
  std::wstring::_Tidy(v12, 1, 0LL);
  std::wstring::_Tidy(v13, 1, 0LL);
  std::wstring::_Tidy(a3, 1, 0LL);
  return a1;
}
