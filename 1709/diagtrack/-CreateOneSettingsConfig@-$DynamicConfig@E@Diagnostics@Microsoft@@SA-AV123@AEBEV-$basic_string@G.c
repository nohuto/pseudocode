/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800930D4
 * Callers:
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011466C (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x180092054 (--0-$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV-$array@W4DynamicConfigInitOrder@Diagnostics@.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v7; // [rsp+28h] [rbp-19h]
  int v8; // [rsp+30h] [rbp-11h]
  __int64 v9; // [rsp+48h] [rbp+7h] BYREF
  int v10; // [rsp+50h] [rbp+Fh]
  __int64 v11; // [rsp+58h] [rbp+17h]
  _OWORD v12[2]; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v13; // [rsp+80h] [rbp+3Fh]

  v11 = -2LL;
  v13 = a3;
  v9 = 2LL;
  v12[0] = *(_OWORD *)a3;
  v12[1] = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  v10 = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::DynamicConfig<unsigned char>(
    a1,
    25,
    (__int64)&v9,
    a4,
    v7,
    v8,
    (__int64)v12);
  std::wstring::_Tidy_deallocate(a3);
  return a1;
}
