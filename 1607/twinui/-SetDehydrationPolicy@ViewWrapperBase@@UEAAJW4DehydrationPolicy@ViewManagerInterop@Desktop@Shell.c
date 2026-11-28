/*
 * XREFs of ?SetDehydrationPolicy@ViewWrapperBase@@UEAAJW4DehydrationPolicy@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011D950
 * Callers:
 *     ?SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z @ 0x180112438 (-SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?SetDehydrationPolicyForView@ViewManagerBridge@@UEAAXPEAUIUnknown@@W4DehydrationPolicy@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180125240 (-SetDehydrationPolicyForView@ViewManagerBridge@@UEAAXPEAUIUnknown@@W4DehydrationPolicy@ViewManag.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewWrapperBase::SetDehydrationPolicy(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  void (__fastcall *v6)(__int64, __int64, _QWORD); // rax
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive(a1 + 136, &SRWLock);
  if ( a2 != *(_DWORD *)(a1 + 236) )
  {
    *(_DWORD *)(a1 + 236) = a2;
    v4 = *(_QWORD *)(a1 + 152);
    if ( v4 )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 424LL);
      v6 = *(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 72LL);
      if ( (char *)v6 == (char *)ViewManagerBridge::SetDehydrationPolicyForView )
        ViewManagerBridge::SetDehydrationPolicyForView(v5, v4, a2);
      else
        v6(v5, v4, a2);
    }
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 0LL;
}
