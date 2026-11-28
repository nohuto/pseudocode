/*
 * XREFs of ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180051B4C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ArmTimersIfRingBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBW4TriggerLatency@@@Z @ 0x180050C48 (-ArmTimersIfRingBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBW4TriggerLatenc.c)
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180050E04 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180050E68 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180050FEC (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x180078014 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$cha.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18008DCD0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::StartTimers(Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  unsigned int v2; // edi
  char *v3; // rsi
  __int64 v4; // rax
  Microsoft::Diagnostics::AsimovUploadQueue *v5; // rcx
  Microsoft::Diagnostics::AsimovUploadQueue *v6; // rcx
  Microsoft::Diagnostics::AsimovUploadQueue *v7; // rcx
  __int128 v8; // [rsp+30h] [rbp-31h]
  _BYTE v9[32]; // [rsp+40h] [rbp-21h] BYREF
  void **v10; // [rsp+60h] [rbp-1h] BYREF
  __int128 v11; // [rsp+68h] [rbp+7h]
  void ***v12; // [rsp+98h] [rbp+37h]

  v2 = 0;
  v3 = byte_18026E2D0;
  do
  {
    *(_QWORD *)&v8 = this;
    BYTE8(v8) = v2;
    v10 = &std::_Func_impl<Microsoft::Diagnostics::AddWorkFireAction,std::allocator<int>,void,>::`vftable';
    v11 = v8;
    v12 = &v10;
    v4 = std::wstring::wstring((__int64)v9);
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(*((_QWORD *)&xmmword_18026EB28 + 1), v4, &v10);
    ++v2;
    v3 += 32;
  }
  while ( v2 < 3 );
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(this);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureCostDeferredTimer(v5);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(v6);
  Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfRingBuffersHaveData(v7, 0LL);
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_18026EA80, this);
  *((_BYTE *)this + 1769) = 1;
}
