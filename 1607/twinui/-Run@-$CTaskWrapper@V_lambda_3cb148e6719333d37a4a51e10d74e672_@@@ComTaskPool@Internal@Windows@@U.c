/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_3cb148e6719333d37a4a51e10d74e672_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18056D2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _lambda_5a66f8eda05b39a956bcb5600327cf0f_::operator() @ 0x18056CA3C (_lambda_5a66f8eda05b39a956bcb5600327cf0f_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3cb148e6719333d37a4a51e10d74e672_>::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(*(_QWORD *)(a1 + 16) + 88LL, (__int64)&v2);
  lambda_5a66f8eda05b39a956bcb5600327cf0f_::operator()(a1 + 24);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v2);
}
