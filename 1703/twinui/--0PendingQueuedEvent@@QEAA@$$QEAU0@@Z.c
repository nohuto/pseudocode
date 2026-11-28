/*
 * XREFs of ??0PendingQueuedEvent@@QEAA@$$QEAU0@@Z @ 0x180034B50
 * Callers:
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x180034A2C (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 *     ??$_Uninit_move@PEAUPendingQueuedEvent@@PEAU1@V?$allocator@UPendingQueuedEvent@@@std@@U1@@std@@YAPEAUPendingQueuedEvent@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UPendingQueuedEvent@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180034AF0 (--$_Uninit_move@PEAUPendingQueuedEvent@@PEAU1@V-$allocator@UPendingQueuedEvent@@@std@@U1@@std@@Y.c)
 * Callees:
 *     <none>
 */

void __fastcall PendingQueuedEvent::PendingQueuedEvent(PendingQueuedEvent *this, PendingQueuedEvent *other)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> *p_propertySet; // rdx

  this->hwnd = other->hwnd;
  this->eventName.hstr_ = other->eventName.hstr_;
  other->eventName.hstr_ = 0LL;
  p_propertySet = &other->propertySet;
  this->propertySet.ptr_ = 0LL;
  if ( &this->propertySet != p_propertySet )
  {
    this->propertySet = (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>)p_propertySet->ptr_;
    p_propertySet->ptr_ = 0LL;
  }
}
