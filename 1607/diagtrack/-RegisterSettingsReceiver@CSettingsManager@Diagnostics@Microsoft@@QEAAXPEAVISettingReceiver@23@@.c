/*
 * XREFs of ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18003293C
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D078 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@00_N$$QEAV34@2@Z @ 0x18000F540 (--0-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180017110 (--0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002F6B0 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@AEBKV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_N$$QEAV54@3@Z @ 0x180031550 (--0-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@AEBKV-$array@W4DynamicConfigInitOrder@Diagnost.c)
 *     ??0CPrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800408E8 (--0CPrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CMiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x180047BA8 (--0CMiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0COsEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C154 (--0COsEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??$_Buynode@AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@?$_List_buy@PEAVISettingReceiver@Diagnostics@Microsoft@@V?$allocator@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@PEAVISettingReceiver@Diagnostics@Microsoft@@PEAX@1@PEAU21@0AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@Z @ 0x18004AAFC (--$_Buynode@AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@-$_List_buy@PEAVISettingReceiver@Dia.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver(
        Microsoft::Diagnostics::CSettingsManager *this,
        struct Microsoft::Diagnostics::ISettingReceiver *a2)
{
  unsigned int v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  char *v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  struct Microsoft::Diagnostics::ISettingReceiver *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  v7 = (char *)this + 120;
  v3 = _Mtx_lock((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 120));
  std::_Check_C_return(v3);
  LOBYTE(v8) = 1;
  v4 = *((_QWORD *)this + 1);
  v6 = std::_List_buy<Microsoft::Diagnostics::ISettingReceiver *>::_Buynode<Microsoft::Diagnostics::ISettingReceiver * const &>(
         v5,
         v4,
         *(_QWORD *)(v4 + 8),
         &v9,
         -2LL,
         v7,
         v8);
  if ( *((_QWORD *)this + 2) == 0xAAAAAAAAAAAAAA9LL )
    std::_Xlength_error("list<T> too long");
  ++*((_QWORD *)this + 2);
  *(_QWORD *)(v4 + 8) = v6;
  **(_QWORD **)(v6 + 8) = v6;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v7);
}
