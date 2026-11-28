/*
 * XREFs of ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180008ED4
 * Callers:
 *     ??0COsEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x180008AFC (--0COsEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180008C08 (--0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_unique@VCPiiHashSeedManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCPiiHashSeedManager@Diagnostics@Microsoft@@U?$default_delete@VCPiiHashSeedManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180008E50 (--$make_unique@VCPiiHashSeedManager@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCPiiHas.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180014280 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020428 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@AEBKV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_N$$QEAV54@3@Z @ 0x1800BC0E0 (--0-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@AEBKV-$array@W4DynamicConfigInitOrder@Diagnost.c)
 *     ??0?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@00_N$$QEAV34@2@Z @ 0x1800BC358 (--0-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ??0?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@AEB_KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_N$$QEAV54@3@Z @ 0x1800BC748 (--0-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@AEB_KV-$array@W4DynamicConfigInitOrder@Diagno.c)
 * Callees:
 *     ??$_Buynode@AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@?$_List_buy@PEAVISettingReceiver@Diagnostics@Microsoft@@V?$allocator@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@PEAVISettingReceiver@Diagnostics@Microsoft@@PEAX@1@PEAU21@0AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@Z @ 0x180008F64 (--$_Buynode@AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@-$_List_buy@PEAVISettingReceiver@Dia.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver(
        _RTL_CRITICAL_SECTION *this,
        struct Microsoft::Diagnostics::ISettingReceiver *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdx
  char *OwningThread; // rax
  _RTL_CRITICAL_SECTION *v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  struct Microsoft::Diagnostics::ISettingReceiver *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  v7 = this + 3;
  EnterCriticalSection(this + 3);
  LOBYTE(v8) = 1;
  v3 = *(_QWORD *)&this->LockCount;
  v5 = std::_List_buy<Microsoft::Diagnostics::ISettingReceiver *>::_Buynode<Microsoft::Diagnostics::ISettingReceiver * const &>(
         v4,
         v3,
         *(_QWORD *)(v3 + 8),
         &v9,
         -2LL,
         v7,
         v8);
  OwningThread = (char *)this->OwningThread;
  if ( OwningThread == (char *)0xAAAAAAAAAAAAAA9LL )
    JsonThrowLengthError("list<T> too long");
  this->OwningThread = OwningThread + 1;
  *(_QWORD *)(v3 + 8) = v5;
  **(_QWORD **)(v5 + 8) = v5;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v7);
}
