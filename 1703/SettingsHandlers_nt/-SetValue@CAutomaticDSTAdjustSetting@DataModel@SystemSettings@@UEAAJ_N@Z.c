/*
 * XREFs of ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E9800
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800E7A7C (-InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800ED5B8 (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800EDA00 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::SetValue(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this,
        bool a2)
{
  int updated; // ebx
  _RTL_CRITICAL_SECTION *v5; // rcx
  CTimeZoneLogicSingleton *v6; // rcx
  CTimeZoneLogicSingleton *v7; // rcx
  _RTL_CRITICAL_SECTION *v9; // [rsp+50h] [rbp+18h] BYREF

  updated = 1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180405DF8, (__int64)&v9);
  CTimeZoneLogicSingleton::InitTimeZoneGlobals(v5);
  if ( word_180405CC8 != a2 )
  {
    updated = CTimeZoneLogicSingleton::_UpdateTimeZone(v6);
    if ( updated >= 0 )
      updated = CTimeZoneLogicSingleton::_SetTimeZone(v7, (const unsigned __int16 *)word_180405CCA, a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( updated >= 0 )
    *((_BYTE *)this + 240) = a2;
  return (unsigned int)updated;
}
