/*
 * XREFs of ??$ResultFromException@V_lambda_92e6ec6c36a45481b6f1da74f243174c_@@@wil@@YAJ$$QEAV_lambda_92e6ec6c36a45481b6f1da74f243174c_@@@Z @ 0x1804FBC98
 * Callers:
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1804FC8C8 (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x1804FCC14 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException<_lambda_92e6ec6c36a45481b6f1da74f243174c_>(__int64 a1)
{
  wil *v2; // rcx
  __int64 result; // rax
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  try
  {
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(*(_QWORD *)a1 + 264LL), &SRWLock);
    std::vector<PendingQueuedEvent>::push_back(*(_QWORD *)a1 + 224LL, *(_QWORD *)(a1 + 8));
    v2 = (wil *)SRWLock;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}
