/*
 * XREFs of ?OnMessage@CShellExperienceDispatcher@@UEAAJI_K_J@Z @ 0x1804FC540
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x180117A74 (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x180191FD0 (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::OnMessage(CShellExperienceDispatcher *this, int a2)
{
  PSRWLOCK SRWLock[2]; // [rsp+20h] [rbp-28h] BYREF
  PendingQueuedEvent *v5; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  SRWLock[1] = (PSRWLOCK)-2LL;
  if ( a2 == 275 )
  {
    CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)((char *)this - 152));
    if ( *((_QWORD *)this + 9) != *((_QWORD *)this + 10) )
    {
      wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 14, SRWLock);
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AF,
        (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        (const char *)0x80070102LL);
      std::vector<PendingQueuedEvent>::erase(
        (PendingQueuedEvent **)this + 9,
        &v5,
        *((PendingQueuedEvent **)this + 9),
        *((PendingQueuedEvent **)this + 10));
      if ( SRWLock[0] )
        ReleaseSRWLockExclusive(SRWLock[0]);
    }
  }
  return 0LL;
}
