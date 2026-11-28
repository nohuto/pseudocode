/*
 * XREFs of ?HandleNotification@CDelayLockList@DataModel@SystemSettings@@MEAAXK@Z @ 0x1801F2060
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180009870 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F4800 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CDelayLockList::HandleNotification(RTL_SRWLOCK *this)
{
  char v2; // bl
  RTL_SRWLOCK *v3; // [rsp+40h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive(this + 20, &v3);
  BYTE5(this[18].Ptr) = 1;
  v2 = BYTE4(this[18].Ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v3);
  if ( v2 )
    SystemSettings::DataModel::CDelayLockList::_InitPossibleValues((SystemSettings::DataModel::CDelayLockList *)&this[-23]);
}
