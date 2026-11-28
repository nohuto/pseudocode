/*
 * XREFs of ?GetCoverWindows@TabletModeController@@UEAAJPEAPEAPEAUHWND__@@PEAI@Z @ 0x18053AA70
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall TabletModeController::GetCoverWindows(RTL_SRWLOCK *this, HWND **a2, unsigned int *a3)
{
  void *v6; // rcx
  unsigned __int64 Ptr; // r9
  int v8; // ebx
  HWND *v9; // r8
  __int64 v10; // r10
  PVOID v11; // rax
  unsigned __int64 v12; // r9
  HWND v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v16; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 13, &v16);
  Ptr = (unsigned __int64)this[67].Ptr;
  *a2 = 0LL;
  if ( !is_mul_ok(Ptr, 8uLL) )
  {
    v8 = -2147024362;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18B,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_10;
  }
  v8 = CTCoAllocPolicy::Alloc(v6, 1, 8 * Ptr, (void **)a2);
  if ( v8 < 0 )
    goto LABEL_4;
  v9 = (HWND *)this[66].Ptr;
  v10 = 0LL;
  v11 = this[67].Ptr;
  v12 = (unsigned __int64)(8LL * (_QWORD)v11 + 7) >> 3;
  if ( v9 > &v9[(_QWORD)v11] )
    v12 = 0LL;
  if ( v12 )
  {
    do
    {
      v13 = *v9;
      ++v10;
      ++v9;
      (*a2)[(*a3)++] = v13;
    }
    while ( v10 != v12 );
  }
  v8 = 0;
LABEL_10:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v16);
  return (unsigned int)v8;
}
