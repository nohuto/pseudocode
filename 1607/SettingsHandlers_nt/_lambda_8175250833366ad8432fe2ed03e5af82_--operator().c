/*
 * XREFs of _lambda_8175250833366ad8432fe2ed03e5af82_::operator() @ 0x1800CE9A0
 * Callers:
 *     ?Run@?$functor_wrapper_void@AEAV_lambda_8175250833366ad8432fe2ed03e5af82_@@@details@wil@@UEAAJXZ @ 0x1800D1C00 (-Run@-$functor_wrapper_void@AEAV_lambda_8175250833366ad8432fe2ed03e5af82_@@@details@wil@@UEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005ED48 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?GetValue@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAPEAUIInspectable@@XZ @ 0x1800D0028 (-GetValue@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAPEAUIInspectable@@XZ.c)
 *     ?Initialize@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D02FC (-Initialize@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_8175250833366ad8432fe2ed03e5af82_::operator()(RTL_SRWLOCK **a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v4; // [rsp+48h] [rbp+10h] BYREF

  DisplayDataSingletonBase::Lock((__int64)(*a1)[29].Ptr, (__int64)&v4);
  if ( !*((_BYTE *)(*a1)[29].Ptr + 168) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x201,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
      (const char *)0x8000FFFFLL);
    __debugbreak();
  }
  SystemSettings::DataModel::DisplayColorProfileBase::Initialize((SystemSettings::DataModel::DisplayColorProfileBase *)*a1);
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, *a1 + 35);
  *(_QWORD *)a1[1]->Ptr = SystemSettings::DataModel::DisplayColorProfileBase::GetValue((SystemSettings::DataModel::DisplayColorProfileBase *)*a1);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
}
