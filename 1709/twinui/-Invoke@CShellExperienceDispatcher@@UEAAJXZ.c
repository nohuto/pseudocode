/*
 * XREFs of ?Invoke@CShellExperienceDispatcher@@UEAAJXZ @ 0x180164360
 * Callers:
 *     <none>
 * Callees:
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x18004792C (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x180098F54 (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180164478 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CShellExperienceDispatcher::Invoke(CShellExperienceDispatcher *this)
{
  _RTL_SRWLOCK *p_rgPublish; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > result; // [rsp+30h] [rbp+8h] BYREF

  p_rgPublish = (_RTL_SRWLOCK *)&this->_rgPublish;
  AcquireSRWLockExclusive((PSRWLOCK)&this->_rgPublish);
  CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)((char *)this - 200));
  if ( *(IUnknown **)&this->_dwGITCookie != this->_spunkDirectSite.ptr_ )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      0x3E5u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      -2147024638);
    std::vector<PendingQueuedEvent>::erase(
      (std::vector<PendingQueuedEvent> *)&this->_dwGITCookie,
      &result,
      *(std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > *)&this->_dwGITCookie,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > >)this->_spunkDirectSite.ptr_);
  }
  if ( p_rgPublish )
    ReleaseSRWLockExclusive(p_rgPublish);
  return 0LL;
}
