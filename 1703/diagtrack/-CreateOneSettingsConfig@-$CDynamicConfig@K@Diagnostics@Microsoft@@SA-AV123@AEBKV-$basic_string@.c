/*
 * XREFs of ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18001B360
 * Callers:
 *     ??0CAotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000E318 (--0CAotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001A8B0 (--0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180025614 (-ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003663C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@PEAVCThrottleMonitor@12@@Z @ 0x180045EC0 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V-$basic_string@GU-$char_traits@G@.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ??0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007249C (--0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800737F0 (-NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetOneSettingsBoundedEventConfig@CAsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z @ 0x180076710 (-GetOneSettingsBoundedEventConfig@CAsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z.c)
 *     ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180076844 (--0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x18001B860 (--0-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@W4DynamicConfigInitOrder@Diagnostics.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        _QWORD *a3,
        char a4)
{
  unsigned __int64 v7; // rdx
  _QWORD v9[6]; // [rsp+58h] [rbp-60h] BYREF

  v9[4] = -2LL;
  v9[5] = a3;
  LOWORD(v9[0]) = 0;
  if ( a3[3] < 8uLL )
  {
    memcpy_0(v9, a3, 2LL * a3[2] + 2);
  }
  else
  {
    v9[0] = *a3;
    *a3 = 0LL;
  }
  v9[2] = a3[2];
  v9[3] = a3[3];
  a3[2] = 0LL;
  a3[3] = 7LL;
  *(_WORD *)a3 = 0;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CDynamicConfig<unsigned long>(a1, &unk_18024C050, 0, v9, a4);
  v7 = a3[3];
  if ( v7 >= 8 )
    std::_Deallocate((void *)*a3, v7 + 1, 2uLL);
  return a1;
}
