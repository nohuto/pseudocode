/*
 * XREFs of ?ViewCreated@ViewWrapperBase@@UEAAXPEAUIUnknown@@@Z @ 0x18054AB80
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?CommitImportanceVector@ViewWrapperBase@@IEBAXXZ @ 0x18011DFDC (-CommitImportanceVector@ViewWrapperBase@@IEBAXXZ.c)
 *     ?CommitActivationTimeoutPolicy@ViewWrapperBase@@AEBAXXZ @ 0x18011E0A0 (-CommitActivationTimeoutPolicy@ViewWrapperBase@@AEBAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ViewWrapperBase::ViewCreated(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  RTL_SRWLOCK *v4; // rsi
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive(this + 17, &SRWLock);
  v4 = this + 19;
  Microsoft::WRL::ComPtr<IUnknown>::operator=(
    (CPenWorkspaceExperienceManager **)&this[19],
    (CPenWorkspaceExperienceManager *)a2);
  if ( HIDWORD(this[29].Ptr) )
    (*(void (__fastcall **)(_QWORD, PVOID))(**((_QWORD **)this[16].Ptr + 53) + 72LL))(
      *((_QWORD *)this[16].Ptr + 53),
      v4->Ptr);
  ViewWrapperBase::CommitImportanceVector((ViewWrapperBase *)&this[-1]);
  ViewWrapperBase::CommitActivationTimeoutPolicy((ViewWrapperBase *)&this[-1]);
  (*(void (__fastcall **)(_QWORD, PVOID, RTL_SRWLOCK *, char *))(**((_QWORD **)this[16].Ptr + 53) + 56LL))(
    *((_QWORD *)this[16].Ptr + 53),
    v4->Ptr,
    this + 20,
    (char *)&this[22].Ptr + 4);
  (*((void (__fastcall **)(RTL_SRWLOCK *))this[-1].Ptr + 23))(this - 1);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
