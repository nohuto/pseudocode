/*
 * XREFs of _lambda_d6bd8f75d795e41ed4ead8193bb61168_::operator() @ 0x1800CEF34
 * Callers:
 *     ?Run@?$functor_wrapper_void@AEAV_lambda_d6bd8f75d795e41ed4ead8193bb61168_@@@details@wil@@UEAAJXZ @ 0x1800D1C60 (-Run@-$functor_wrapper_void@AEAV_lambda_d6bd8f75d795e41ed4ead8193bb61168_@@@details@wil@@UEAAJXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005ED48 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?InitializeDisplayListForCurrentMonitor@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D032C (-InitializeDisplayListForCurrentMonitor@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXX.c)
 *     ?InitializeProfileListAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D0544 (-InitializeProfileListAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?InitializeProfileWatcherForSelectedMonitor@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D0748 (-InitializeProfileWatcherForSelectedMonitor@DisplayColorProfileBase@DataModel@SystemSettings@@IE.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_d6bd8f75d795e41ed4ead8193bb61168_::operator()(__int64 a1)
{
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v3; // [rsp+48h] [rbp+10h] BYREF

  if ( **(_DWORD **)a1 )
  {
    if ( **(_DWORD **)a1 == 2 )
    {
      DisplayDataSingletonBase::Lock(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 232LL), (__int64)&v3);
      SystemSettings::DataModel::DisplayColorProfileBase::InitializeDisplayListForCurrentMonitor(*(SystemSettings::DataModel::DisplayColorProfileBase **)(a1 + 8));
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 8) + 280LL));
      SystemSettings::DataModel::DisplayColorProfileBase::InitializeProfileWatcherForSelectedMonitor(*(SystemSettings::DataModel::DisplayColorProfileBase **)(a1 + 8));
      if ( SRWLock )
        ReleaseSRWLockShared(SRWLock);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(*(RTL_SRWLOCK **)(a1 + 8), (const WCHAR *)&stru_180344A18);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(*(RTL_SRWLOCK **)(a1 + 8), L"PossibleValues");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(*(RTL_SRWLOCK **)(a1 + 8), L"Value");
    }
  }
  else
  {
    SystemSettings::DataModel::DisplayColorProfileBase::InitializeProfileListAsync(*(SystemSettings::DataModel::DisplayColorProfileBase **)(a1 + 8));
  }
}
