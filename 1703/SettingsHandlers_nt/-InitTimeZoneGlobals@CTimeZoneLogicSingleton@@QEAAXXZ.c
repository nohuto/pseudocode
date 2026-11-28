/*
 * XREFs of ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800E7A7C
 * Callers:
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800E7AD8 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E9800 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800EBFA0 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTimeZoneLogicSingleton::InitTimeZoneGlobals(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180405DF8, (__int64)&v1);
  if ( !HIBYTE(word_180405DF0) )
  {
    InitializeCriticalSection(&stru_18040FCE0);
    HIBYTE(word_180405DF0) = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v1);
}
