/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_da2767d12b2ce56476e8651cd6e929e0_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18056D3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _lambda_2fe304584609c71555f1b7839da94f63_::operator() @ 0x18056C9BC (_lambda_2fe304584609c71555f1b7839da94f63_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_da2767d12b2ce56476e8651cd6e929e0_>::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(*(_QWORD *)(a1 + 16) + 88LL, (__int64)&v2);
  lambda_2fe304584609c71555f1b7839da94f63_::operator()((_BYTE *)(a1 + 24));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v2);
}
