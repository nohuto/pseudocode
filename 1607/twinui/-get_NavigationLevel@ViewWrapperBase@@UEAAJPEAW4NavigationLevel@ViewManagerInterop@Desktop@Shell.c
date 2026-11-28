/*
 * XREFs of ?get_NavigationLevel@ViewWrapperBase@@UEAAJPEAW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011D690
 * Callers:
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18004AF3C (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?v_GetDesiredNavigationLevel@UAPViewWrapper@@EEAA?AW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@XZ @ 0x1801268A0 (-v_GetDesiredNavigationLevel@UAPViewWrapper@@EEAA-AW4NavigationLevel@ViewManagerInterop@Desktop@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewWrapperBase::get_NavigationLevel(
        RTL_SRWLOCK *this,
        enum Windows::Internal::Shell::Desktop::ViewManagerInterop::NavigationLevel *a2)
{
  RTL_SRWLOCK *v4; // rcx
  __int64 (__fastcall *v5)(RTL_SRWLOCK *); // rax
  int DesiredNavigationLevel; // eax
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 17, &SRWLock);
  v4 = this - 1;
  v5 = (__int64 (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)this[-1].Ptr + 16);
  if ( (char *)v5 == (char *)UAPViewWrapper::v_GetDesiredNavigationLevel )
    DesiredNavigationLevel = UAPViewWrapper::v_GetDesiredNavigationLevel(v4);
  else
    DesiredNavigationLevel = v5(v4);
  *(_DWORD *)a2 = DesiredNavigationLevel;
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return 0LL;
}
