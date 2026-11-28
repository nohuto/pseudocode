/*
 * XREFs of ?SetWindowBand@ViewWrapperBase@@UEAAJK@Z @ 0x18011C7C0
 * Callers:
 *     ?SetBandId@CTaskWindow@@UEAAJW4ZBID@@@Z @ 0x18009AF60 (-SetBandId@CTaskWindow@@UEAAJW4ZBID@@@Z.c)
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x18011112C (-OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV-$ComPtr@UIViewWrapper@ViewManagerInte.c)
 * Callees:
 *     ?SetWindowBand@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@0K@Z @ 0x18006E7C0 (-SetWindowBand@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@0K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewWrapperBase::SetWindowBand(RTL_SRWLOCK *this, unsigned int a2)
{
  RTL_SRWLOCK *v4; // rbx
  HWND Ptr; // rdx
  CPrivilegedPresentationOperations *v6; // rcx
  __int64 (__fastcall *v7)(CPrivilegedPresentationOperations *, HWND, HWND, unsigned int); // rax

  v4 = this + 18;
  AcquireSRWLockExclusive(this + 18);
  LODWORD(this[23].Ptr) = a2;
  Ptr = (HWND)this[27].Ptr;
  if ( Ptr && a2 )
  {
    v6 = (CPrivilegedPresentationOperations *)*((_QWORD *)this[17].Ptr + 46);
    v7 = *(__int64 (__fastcall **)(CPrivilegedPresentationOperations *, HWND, HWND, unsigned int))(*(_QWORD *)v6 + 32LL);
    if ( v7 == CPrivilegedPresentationOperations::SetWindowBand )
      CPrivilegedPresentationOperations::SetWindowBand(v6, Ptr, 0LL, a2);
    else
      v7(v6, Ptr, 0LL, a2);
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return 0LL;
}
