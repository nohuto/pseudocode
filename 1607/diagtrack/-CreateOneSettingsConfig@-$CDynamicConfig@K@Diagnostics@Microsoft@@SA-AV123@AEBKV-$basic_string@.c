/*
 * XREFs of ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031B40
 * Callers:
 *     ?ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000CE9C (-ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D078 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180040750 (-NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040E18 (--0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004EF8C (--0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@AEBKV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_N$$QEAV54@3@Z @ 0x180031550 (--0-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@AEBKV-$array@W4DynamicConfigInitOrder@Diagnost.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        _DWORD *a2,
        void **a3)
{
  __int64 v6; // [rsp+40h] [rbp-78h] BYREF
  int v7; // [rsp+48h] [rbp-70h]
  int v8; // [rsp+50h] [rbp-68h]
  __int64 v9; // [rsp+58h] [rbp-60h]
  void **v10; // [rsp+60h] [rbp-58h]
  _QWORD v11[4]; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v12[4]; // [rsp+88h] [rbp-30h] BYREF

  v9 = -2LL;
  v10 = a3;
  v8 = 0;
  v12[3] = 7LL;
  v12[2] = 0LL;
  LOWORD(v12[0]) = 0;
  v11[3] = 7LL;
  v11[2] = 0LL;
  LOWORD(v11[0]) = 0;
  v6 = 2LL;
  v7 = 3;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CDynamicConfig<unsigned long>(
    a1,
    a2,
    (int *)&v6,
    (__int64)v11,
    (__int64)v12,
    0,
    a3,
    0);
  std::wstring::_Tidy(v11, 1, 0LL);
  std::wstring::_Tidy(v12, 1, 0LL);
  std::wstring::_Tidy(a3, 1, 0LL);
  return a1;
}
