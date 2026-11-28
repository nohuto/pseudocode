/*
 * XREFs of ?get_IsApplicable@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6D20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetEnabledViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BD070 (-GetEnabledViewCount@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDisplayDuplicate::get_IsApplicable(
        SystemSettings::DataModel::CDisplayDuplicate *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  _RTL_CRITICAL_SECTION *v5; // [rsp+48h] [rbp+10h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v5);
  v3 = 0;
  if ( byte_18044DA28
    && ((int)CDisplayDataSingleton::GetEnabledViewCount((CDisplayDataSingleton *)&g_DisplayDataSingleton) > 1
     || (*(int (__fastcall **)(struct CDisplayData *, _QWORD))(*(_QWORD *)qword_18044DA78 + 224LL))(
          qword_18044DA78,
          (unsigned int)dword_18044DA84) > 1) )
  {
    v3 = 1;
  }
  *a2 = v3;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return 0LL;
}
