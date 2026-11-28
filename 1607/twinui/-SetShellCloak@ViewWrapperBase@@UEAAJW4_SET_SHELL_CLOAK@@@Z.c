/*
 * XREFs of ?SetShellCloak@ViewWrapperBase@@UEAAJW4_SET_SHELL_CLOAK@@@Z @ 0x18011C860
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18004B620 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x18004B8E4 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ?SetShellCloak@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@W4_SET_SHELL_CLOAK@@@Z @ 0x18006E4A0 (-SetShellCloak@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@W4_SET_SHELL_CLOAK@@@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewWrapperBase::SetShellCloak(RTL_SRWLOCK *a1, unsigned int a2)
{
  __int64 v4; // rcx
  HWND Ptr; // rdx
  __int64 (__fastcall *v6)(__int64, HWND, int); // rax
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 + 18, &SRWLock);
  v4 = *((_QWORD *)a1[17].Ptr + 46);
  Ptr = (HWND)a1[27].Ptr;
  v6 = *(__int64 (__fastcall **)(__int64, HWND, int))(*(_QWORD *)v4 + 24LL);
  if ( v6 == CPrivilegedPresentationOperations::SetShellCloak )
    v7 = CPrivilegedPresentationOperations::SetShellCloak(v4, Ptr, a2);
  else
    v7 = v6(v4, Ptr, a2);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2EC,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
      (const char *)(unsigned int)v7);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v8;
}
