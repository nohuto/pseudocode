/*
 * XREFs of ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180031E50
 * Callers:
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001AAEC (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ??1?$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18006F514 (--1-$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D4670 (--1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CPrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E346C (--1CPrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1COsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800EB894 (--1COsEvents@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800EC038 (--1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CUtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FD124 (--1CUtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180109F20 (--1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CMiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014DA3C (--1CMiniSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
        Microsoft::Diagnostics::CSettingsManager *this,
        struct Microsoft::Diagnostics::ISettingReceiver *a2)
{
  struct Microsoft::Diagnostics::ISettingReceiver **v4; // rcx
  int v5; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (Microsoft::Diagnostics::CSettingsManager *)((char *)this + 120));
  v4 = (struct Microsoft::Diagnostics::ISettingReceiver **)*((_QWORD *)this + 1);
  do
    v4 = (struct Microsoft::Diagnostics::ISettingReceiver **)*v4;
  while ( v4 != *((struct Microsoft::Diagnostics::ISettingReceiver ***)this + 1) && v4[2] != a2 );
  *(_QWORD *)v4[1] = *v4;
  *((_QWORD *)*v4 + 1) = v4[1];
  --*((_QWORD *)this + 2);
  std::_Deallocate(v4, 1uLL, 0x18uLL);
  if ( v7 )
  {
    v5 = _Mtx_unlock(v6);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
}
