/*
 * XREFs of _lambda_5fd62be028abcf13c161f9a9791ba3a0_::operator() @ 0x18012C074
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5fd62be028abcf13c161f9a9791ba3a0_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18012C160 (-Run@-$CTaskWrapper@V_lambda_5fd62be028abcf13c161f9a9791ba3a0_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180123C00 (-NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Intern.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_5fd62be028abcf13c161f9a9791ba3a0_::operator()(__int64 a1)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  void (__fastcall *v7)(__int64, __int64, __int64); // rax

  v2 = (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 8) + 144LL);
  AcquireSRWLockExclusive(v2);
  v3 = *(_QWORD *)(a1 + 8);
  if ( !*(_DWORD *)(v3 + 240) )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(v3 + 136) + 424LL);
    v5 = *(unsigned int *)(v3 + 236);
    v6 = *(unsigned int *)(v3 + 116);
    v7 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 32LL);
    if ( v7 == ViewManagerBridge::NavigateView )
      ViewManagerBridge::NavigateView(v4, v6, v5);
    else
      v7(v4, v6, v5);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
