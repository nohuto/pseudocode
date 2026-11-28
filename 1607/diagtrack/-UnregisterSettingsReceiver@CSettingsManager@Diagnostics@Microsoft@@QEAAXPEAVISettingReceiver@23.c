/*
 * XREFs of ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x1800A7408
 * Callers:
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18000F3F4 (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180048634 (--1-$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800861E0 (--1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CPrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180093D4C (--1CPrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1COsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009B7C8 (--1COsEvents@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009BFF0 (--1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B80B4 (--1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CMiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F6F68 (--1CMiniSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
        Microsoft::Diagnostics::CSettingsManager *this,
        struct Microsoft::Diagnostics::ISettingReceiver *a2)
{
  unsigned int v4; // eax
  char **v5; // rax
  char *i; // rcx
  char *v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  v7 = (char *)this + 120;
  v4 = _Mtx_lock((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 120));
  std::_Check_C_return(v4);
  v5 = (char **)*((_QWORD *)this + 1);
  v8 = 1;
  for ( i = *v5; i != (char *)v5 && *((struct Microsoft::Diagnostics::ISettingReceiver **)i + 2) != a2; i = *(char **)i )
    ;
  **((_QWORD **)i + 1) = *(_QWORD *)i;
  *(_QWORD *)(*(_QWORD *)i + 8LL) = *((_QWORD *)i + 1);
  --*((_QWORD *)this + 2);
  std::_Deallocate(i, 1uLL, 0x18uLL);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v7);
}
