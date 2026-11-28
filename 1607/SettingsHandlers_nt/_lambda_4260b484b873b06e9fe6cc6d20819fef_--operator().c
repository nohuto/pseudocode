/*
 * XREFs of _lambda_4260b484b873b06e9fe6cc6d20819fef_::operator() @ 0x1800CE720
 * Callers:
 *     ?get_IsApplicable@DisplayColorProfileSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D33C0 (-get_IsApplicable@DisplayColorProfileSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005ED48 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?DoesAnyMonitorHaveMultipleColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA_NXZ @ 0x1800CF60C (-DoesAnyMonitorHaveMultipleColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA_.c)
 *     ?DoesCurrentMonitorHaveSingleTarget@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA_NXZ @ 0x1800CF728 (-DoesCurrentMonitorHaveSingleTarget@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA_NXZ.c)
 *     ?Initialize@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D02FC (-Initialize@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_4260b484b873b06e9fe6cc6d20819fef_::operator()(RTL_SRWLOCK **a1)
{
  bool **v2; // rax
  char v3; // di
  bool v4; // cl
  bool v5; // cl
  char **v6; // rax
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+48h] [rbp+10h] BYREF

  DisplayDataSingletonBase::Lock((__int64)(*a1)[29].Ptr, (__int64)&v9);
  SystemSettings::DataModel::DisplayColorProfileBase::Initialize((SystemSettings::DataModel::DisplayColorProfileBase *)*a1);
  *(_BYTE *)a1[1]->Ptr = GetSystemMetrics(4096) == 0;
  v2 = (bool **)a1[1];
  v3 = 1;
  if ( **v2 && !LOBYTE((*a1)[39].Ptr) )
  {
    **v2 = *((_BYTE *)(*a1)[29].Ptr + 168) != 0;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, *a1 + 35);
    v4 = *(_BYTE *)a1[1]->Ptr
      && SystemSettings::DataModel::DisplayColorProfileBase::DoesCurrentMonitorHaveSingleTarget((SystemSettings::DataModel::DisplayColorProfileBase *)*a1);
    LOBYTE((*a1)[39].Ptr) = v4;
    v5 = *(_BYTE *)a1[1]->Ptr
      && LOBYTE((*a1)[39].Ptr)
      && SystemSettings::DataModel::DisplayColorProfileBase::DoesAnyMonitorHaveMultipleColorProfiles((SystemSettings::DataModel::DisplayColorProfileBase *)*a1);
    LOBYTE((*a1)[39].Ptr) = v5;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  v6 = (char **)a1[1];
  if ( !**v6 || !LOBYTE((*a1)[39].Ptr) )
    v3 = 0;
  **v6 = v3;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  return 0LL;
}
