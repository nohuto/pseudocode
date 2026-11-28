/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@_N@Z @ 0x18009325C
 * Callers:
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800695C4 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@AEBV34@2_N03@Z @ 0x180092304 (--0-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=2
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rax
  __int64 v7; // [rsp+48h] [rbp-39h] BYREF
  int v8; // [rsp+50h] [rbp-31h]
  __int64 v9; // [rsp+58h] [rbp-29h]
  __int64 *v10; // [rsp+60h] [rbp-21h]
  __int64 v11[2]; // [rsp+70h] [rbp-11h] BYREF
  __int128 v12; // [rsp+80h] [rbp-1h]
  _BYTE v13[32]; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+B0h] [rbp+2Fh]

  v9 = -2LL;
  v14 = a3;
  v10 = v11;
  v7 = 2LL;
  *(_OWORD *)v11 = *(_OWORD *)a3;
  v12 = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  v8 = 3;
  v5 = std::wstring::wstring((__int64)v13);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v5,
    (__int64)&v7,
    (__int64)qword_18026E470,
    (__int64)qword_18026E470,
    0,
    (__int64)v11,
    1);
  std::wstring::_Tidy_deallocate(a3);
  return a1;
}
