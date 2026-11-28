/*
 * XREFs of wil::details::functor_wrapper_void__lambda_f886ebb2803557f8455e9e91aa14db7a___::Run @ 0x180349D90
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180344EAC (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_void__lambda_f886ebb2803557f8455e9e91aa14db7a___::Run(__int64 a1)
{
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> **v1; // rbx
  _RTL_SRWLOCK *p_Myend; // rdi
  __int64 v3; // r8
  std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *v4; // r9

  v1 = *(std::vector<std::shared_ptr<NotesManager::ViewInfo>> ***)(a1 + 8);
  p_Myend = (_RTL_SRWLOCK *)&(*v1)[12]._Myend;
  AcquireSRWLockShared(p_Myend);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(
    v1[1],
    (std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)((char *)*v1 + 320),
    v3,
    v4);
  if ( p_Myend )
    ReleaseSRWLockShared(p_Myend);
  return 0LL;
}
