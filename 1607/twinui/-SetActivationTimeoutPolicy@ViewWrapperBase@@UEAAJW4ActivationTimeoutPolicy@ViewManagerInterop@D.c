/*
 * XREFs of ?SetActivationTimeoutPolicy@ViewWrapperBase@@UEAAJW4ActivationTimeoutPolicy@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011D710
 * Callers:
 *     ?_ReconcileViewWithVisibility@CTaskWindow@@AEAAXXZ @ 0x18009A544 (-_ReconcileViewWithVisibility@CTaskWindow@@AEAAXXZ.c)
 *     ?ResetActivationTimeoutPolicy@CHostExperienceManager@@AEAAXXZ @ 0x1800DB074 (-ResetActivationTimeoutPolicy@CHostExperienceManager@@AEAAXXZ.c)
 *     ?OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800DB0D0 (-OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ResetActivationTimeoutPolicy@CCortanaExperienceManager@@AEAAXXZ @ 0x1800F70DC (-ResetActivationTimeoutPolicy@CCortanaExperienceManager@@AEAAXXZ.c)
 *     ?OnViewCreated@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F7EA0 (-OnViewCreated@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?CommitActivationTimeoutPolicy@ViewWrapperBase@@AEBAXXZ @ 0x18011E0A0 (-CommitActivationTimeoutPolicy@ViewWrapperBase@@AEBAXXZ.c)
 */

__int64 __fastcall ViewWrapperBase::SetActivationTimeoutPolicy(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx

  v2 = (RTL_SRWLOCK *)(a1 + 136);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 136));
  if ( a2 != *(_DWORD *)(a1 + 240) )
  {
    *(_DWORD *)(a1 + 240) = a2;
    ViewWrapperBase::CommitActivationTimeoutPolicy((ViewWrapperBase *)(a1 - 8));
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
