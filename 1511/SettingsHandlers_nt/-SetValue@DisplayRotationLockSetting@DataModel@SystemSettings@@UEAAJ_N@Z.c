/*
 * XREFs of ?SetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800CF2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetRotationLockState@@YA?AURotationLockState@@XZ @ 0x1800C0614 (-GetRotationLockState@@YA-AURotationLockState@@XZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C9590 (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?SetValue@DisplayRotationLockBase@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800CF210 (-SetValue@DisplayRotationLockBase@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayRotationLockSetting::SetValue(
        SystemSettings::DataModel::DisplayRotationLockSetting *this,
        char a2)
{
  bool v4; // bl
  char v6; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v7; // [rsp+68h] [rbp+20h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v7);
  v4 = a2 != *(_BYTE *)(GetRotationLockState((__int64)&v6) + 2);
  SystemSettings::DataModel::DisplayRotationLockBase::SetValue(this, a2);
  if ( v4 )
  {
    LOWORD(dword_1803A1C18) = 0;
    CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)&g_DisplayDataSingleton);
    LOBYTE(word_1803A1BE0) = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return 0LL;
}
