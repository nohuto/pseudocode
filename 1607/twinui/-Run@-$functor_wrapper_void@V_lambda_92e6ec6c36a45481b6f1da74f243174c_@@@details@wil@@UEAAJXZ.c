/*
 * XREFs of ?Run@?$functor_wrapper_void@V_lambda_92e6ec6c36a45481b6f1da74f243174c_@@@details@wil@@UEAAJXZ @ 0x1804FC5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x1804FCC14 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_void<_lambda_92e6ec6c36a45481b6f1da74f243174c_>::Run(__int64 a1)
{
  __int64 v1; // rbx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(*(_QWORD *)v1 + 264LL), &SRWLock);
  std::vector<PendingQueuedEvent>::push_back(*(_QWORD *)v1 + 224LL, *(_QWORD *)(v1 + 8));
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 0LL;
}
