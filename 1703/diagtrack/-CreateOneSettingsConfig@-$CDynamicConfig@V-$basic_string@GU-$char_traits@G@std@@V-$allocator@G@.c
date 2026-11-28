/*
 * XREFs of ?CreateOneSettingsConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@_N@Z @ 0x1800F27E4
 * Callers:
 *     ?PublishPublicKey@CPrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E54AC (-PublishPublicKey@CPrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@AEBV34@2_N03@Z @ 0x18001AD4C (--0-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateOneSettingsConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        const void **a2,
        _QWORD *a3)
{
  wil::details::registry_watcher_state *v6; // rbx
  const void **v7; // rax
  __int64 v9; // [rsp+40h] [rbp-49h] BYREF
  int v10; // [rsp+48h] [rbp-41h]
  int v11; // [rsp+50h] [rbp-39h]
  __int64 v12; // [rsp+58h] [rbp-31h]
  _QWORD *v13; // [rsp+60h] [rbp-29h]
  _QWORD v14[4]; // [rsp+70h] [rbp-19h] BYREF
  const void *v15[5]; // [rsp+90h] [rbp+7h] BYREF

  v12 = -2LL;
  v15[4] = a3;
  v11 = 0;
  v13 = v14;
  v9 = 2LL;
  v6 = (wil::details::registry_watcher_state *)std::wstring::wstring(v14, a3);
  v10 = 3;
  v7 = std::wstring::wstring(v15, a2);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CDynamicConfig<std::wstring>(
    a1,
    (wil::details::registry_watcher_state *)v7,
    (__int64)&v9,
    (__int64)&unk_18024C050,
    (__int64)&unk_18024C050,
    0,
    v6,
    1);
  std::wstring::_Tidy_deallocate_only((__int64)a3);
  return a1;
}
