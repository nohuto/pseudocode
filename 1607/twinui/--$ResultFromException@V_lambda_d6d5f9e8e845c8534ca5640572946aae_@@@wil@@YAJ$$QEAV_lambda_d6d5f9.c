/*
 * XREFs of ??$ResultFromException@V_lambda_d6d5f9e8e845c8534ca5640572946aae_@@@wil@@YAJ$$QEAV_lambda_d6d5f9e8e845c8534ca5640572946aae_@@@Z @ 0x18046F264
 * Callers:
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z @ 0x180472374 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x18059DB84 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException<_lambda_d6d5f9e8e845c8534ca5640572946aae_>(_QWORD *a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rbx
  wil *v3; // rcx
  __int64 result; // rax
  RTL_SRWLOCK *v5; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    v1 = *(_QWORD *)(*a1 + 336LL);
    v2 = (_QWORD *)a1[1];
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v1 + 160, (__int64)&v5);
    *(_QWORD *)(v1 + 32) = *v2;
    (*(void (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v1 + 104) + 16LL))(*(_QWORD *)(v1 + 104), v2);
    SplashScreen::CSplashScreenDCompVisual::ReconcileVisual((SplashScreen::CSplashScreenDCompVisual *)v1);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
