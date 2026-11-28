/*
 * XREFs of ?SetWindowOwner@ViewWrapperBase@@UEAAJPEAUHWND__@@@Z @ 0x18011C6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?SetWindowOwner@PrivilegedWindowOwnershipOperations@@EEAAJPEAUHWND__@@0@Z @ 0x1800C8DB0 (-SetWindowOwner@PrivilegedWindowOwnershipOperations@@EEAAJPEAUHWND__@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PushDesiredZbidToWindow@ViewWrapperBase@@AEAAXXZ @ 0x18011E714 (-PushDesiredZbidToWindow@ViewWrapperBase@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewWrapperBase::SetWindowOwner(RTL_SRWLOCK *this, HWND a2)
{
  HWND Ptr; // rbx
  PrivilegedWindowOwnershipOperations *v5; // rcx
  int (__fastcall *v6)(PrivilegedWindowOwnershipOperations *, HWND, HWND); // rax
  int v7; // eax
  int v8; // ebx
  __int64 result; // rax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 18, &SRWLock);
  Ptr = (HWND)this[27].Ptr;
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( !Ptr )
  {
    v8 = -2147023728;
    v10 = 790LL;
    goto LABEL_15;
  }
  v5 = (PrivilegedWindowOwnershipOperations *)*((_QWORD *)this[17].Ptr + 48);
  v6 = *(int (__fastcall **)(PrivilegedWindowOwnershipOperations *, HWND, HWND))(*(_QWORD *)v5 + 24LL);
  if ( v6 == PrivilegedWindowOwnershipOperations::SetWindowOwner )
    v7 = PrivilegedWindowOwnershipOperations::SetWindowOwner(v5, Ptr, a2);
  else
    v7 = v6(v5, Ptr, a2);
  v8 = v7;
  result = 2147943800LL;
  if ( v8 != -2147023496 )
  {
    if ( v8 >= 0 )
    {
      if ( !a2 )
        ViewWrapperBase::PushDesiredZbidToWindow((ViewWrapperBase *)this);
      return 0LL;
    }
    v10 = 804LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  return result;
}
