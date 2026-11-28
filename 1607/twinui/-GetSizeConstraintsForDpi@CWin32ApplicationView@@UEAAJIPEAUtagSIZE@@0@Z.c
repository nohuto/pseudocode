/*
 * XREFs of ?GetSizeConstraintsForDpi@CWin32ApplicationView@@UEAAJIPEAUtagSIZE@@0@Z @ 0x18009D2F0
 * Callers:
 *     ?GetSizeConstraints@CApplicationViewBase@@UEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@1@Z @ 0x180087E40 (-GetSizeConstraints@CApplicationViewBase@@UEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@1@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180088260 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?GetSizeConstraintsForDpi@AppSizeConstraintsCache@@EEBA?AUAPP_SIZE_CONSTRAINTS@@I@Z @ 0x1801724A0 (-GetSizeConstraintsForDpi@AppSizeConstraintsCache@@EEBA-AUAPP_SIZE_CONSTRAINTS@@I@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWin32ApplicationView::GetSizeConstraintsForDpi(
        RTL_SRWLOCK *this,
        unsigned int a2,
        struct tagSIZE *a3,
        struct tagSIZE *a4)
{
  PVOID Ptr; // rcx
  void (__fastcall *v9)(PVOID, _QWORD *, _QWORD); // rax
  _QWORD v11[4]; // [rsp+28h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, this + 4);
  Ptr = this[22].Ptr;
  v9 = *(void (__fastcall **)(PVOID, _QWORD *, _QWORD))(*(_QWORD *)Ptr + 24LL);
  if ( (char *)v9 == (char *)AppSizeConstraintsCache::GetSizeConstraintsForDpi )
    AppSizeConstraintsCache::GetSizeConstraintsForDpi(Ptr, v11, a2);
  else
    v9(Ptr, v11, a2);
  if ( a3 )
    *a3 = (struct tagSIZE)v11[0];
  if ( a4 )
    *a4 = (struct tagSIZE)v11[1];
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
    SRWLock = 0LL;
  }
  return 0LL;
}
