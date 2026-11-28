/*
 * XREFs of ?get_IsApplicable@DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D6880
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayScalingLegacyCustomWarning::get_IsApplicable(
        SystemSettings::DataModel::DisplayScalingLegacyCustomWarning *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // bl
  _RTL_CRITICAL_SECTION *v6; // [rsp+40h] [rbp+8h] BYREF

  DisplayDataSingletonBase::Lock(*((_QWORD *)this + 30), (__int64)&v6);
  v4 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 56LL))(*((_QWORD *)this + 30))
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 48LL))(*((_QWORD *)this + 30)) )
  {
    v4 = 1;
  }
  *a2 = v4;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
  return 0LL;
}
