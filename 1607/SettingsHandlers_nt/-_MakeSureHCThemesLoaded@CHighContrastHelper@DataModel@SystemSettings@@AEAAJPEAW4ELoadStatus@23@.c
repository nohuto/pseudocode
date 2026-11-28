/*
 * XREFs of ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x1800646D8
 * Callers:
 *     ?GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18005FF18 (-GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800602AC (-GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV-$AgileObservableVec.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800624B4 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010150 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180014F9C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180050ED4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800624B4 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180063C2C (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
        RTL_SRWLOCK *this,
        enum SystemSettings::DataModel::ELoadStatus *a2)
{
  RTL_SRWLOCK *v2; // rbp
  int v5; // edi
  char v6; // si
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = this + 36;
  v5 = 0;
  v6 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 36, &v9);
  if ( !LODWORD(this[25].Ptr) )
  {
    v6 = 1;
    LODWORD(this[25].Ptr) = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  if ( v6 )
  {
    v5 = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(this, 0LL, 0);
    if ( v5 >= 0 )
    {
      this[26].Ptr = *(PVOID *)this[27].Ptr;
      v5 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(this, 0LL, 1);
    }
  }
  if ( a2 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(v2, &v8);
    *(_DWORD *)a2 = this[25].Ptr;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  return (unsigned int)v5;
}
