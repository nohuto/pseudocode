/*
 * XREFs of ?DoGetValueAsyncWork@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x18009A910
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x18009AE30 (-_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z @ 0x1800A231C (-UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CBatterySaverUsageAppList::DoGetValueAsyncWork(
        SystemSettings::DataModel::CBatterySaverUsageAppList *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  _RTL_CRITICAL_SECTION *v5; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180404698, (__int64)&v5);
  LOBYTE(v2) = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CBatterySaverUsageAppList *, __int64))(*(_QWORD *)this + 168LL))(
    this,
    v2);
  v4 = RoInitialize(1LL);
  if ( v4 >= 0
    && (int)SystemSettings::DataModel::CBatterySaverUsageDataSingleton::UpdateQuery(
              (SystemSettings::DataModel::CBatterySaverUsageDataSingleton *)&SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton,
              0,
              0) >= 0 )
  {
    SystemSettings::DataModel::CBatterySaverUsageAppList::_UpdateAppSetting(this);
    (*(void (__fastcall **)(SystemSettings::DataModel::CBatterySaverUsageAppList *, _QWORD))(*(_QWORD *)this + 168LL))(
      this,
      0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18033E590);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  }
  if ( v4 >= 0 )
    RoUninitialize(v3);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
}
