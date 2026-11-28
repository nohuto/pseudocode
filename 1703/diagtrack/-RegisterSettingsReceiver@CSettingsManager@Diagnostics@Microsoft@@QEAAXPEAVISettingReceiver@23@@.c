/*
 * XREFs of ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180031DC0
 * Callers:
 *     ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000C1B8 (--0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CUtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D8DC (--0CUtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CMiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000E978 (--0CMiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@AEBV34@2_N03@Z @ 0x18001AD4C (--0-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ??0?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18001B5C0 (--0-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??0?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x18001B860 (--0-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@W4DynamicConfigInitOrder@Diagnostics.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180039904 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0COsEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C064 (--0COsEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_NV54@3@Z @ 0x18006F5A8 (--0-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@W4DynamicConfigInitOrder@Diagnosti.c)
 *     ??0CPrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180073984 (--0CPrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Buynode@AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@?$_List_buy@PEAVISettingReceiver@Diagnostics@Microsoft@@V?$allocator@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@PEAVISettingReceiver@Diagnostics@Microsoft@@PEAX@1@PEAU21@0AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@Z @ 0x180014550 (--$_Buynode@AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@-$_List_buy@PEAVISettingReceiver@Dia.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver(
        Microsoft::Diagnostics::CSettingsManager *this,
        struct Microsoft::Diagnostics::ISettingReceiver *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  _QWORD *v5; // rax
  int v6; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]
  struct Microsoft::Diagnostics::ISettingReceiver *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (Microsoft::Diagnostics::CSettingsManager *)((char *)this + 120));
  v3 = *((_QWORD *)this + 1);
  v5 = std::_List_buy<Microsoft::Diagnostics::ISettingReceiver *>::_Buynode<Microsoft::Diagnostics::ISettingReceiver * const &>(
         v4,
         v3,
         *(_QWORD *)(v3 + 8),
         &v9);
  if ( *((_QWORD *)this + 2) == 0xAAAAAAAAAAAAAA9LL )
    std::_Xlength_error("list<T> too long");
  ++*((_QWORD *)this + 2);
  *(_QWORD *)(v3 + 8) = v5;
  *(_QWORD *)v5[1] = v5;
  if ( v8 )
  {
    v6 = _Mtx_unlock(v7);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
