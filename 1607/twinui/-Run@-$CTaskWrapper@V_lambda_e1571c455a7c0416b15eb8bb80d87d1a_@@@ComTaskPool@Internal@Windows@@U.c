/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_e1571c455a7c0416b15eb8bb80d87d1a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18056D410
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x18056DC80 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e1571c455a7c0416b15eb8bb80d87d1a_>::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(*(_QWORD *)(a1 + 16) + 88LL, (__int64)&v2);
  CPrivacyUIController::_OnCameraStateChangeWithLock(
    *(CPrivacyUIController **)(a1 + 16),
    *(struct _WNF_KSCAMERA_STREAMSTATE_INFO **)(a1 + 24),
    *(_DWORD *)(a1 + 32));
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v2);
}
