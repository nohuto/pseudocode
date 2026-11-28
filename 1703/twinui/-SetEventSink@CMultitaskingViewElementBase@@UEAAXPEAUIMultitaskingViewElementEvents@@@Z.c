/*
 * XREFs of ?SetEventSink@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElementEvents@@@Z @ 0x1800EA2E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::SetEventSink(
        CMultitaskingViewElementBase *this,
        IMultitaskingViewElementEvents *pEventSink)
{
  IMultitaskingViewElementEvents *ptr; // rcx

  if ( this->_spEventSink.ptr_ != pEventSink )
  {
    if ( pEventSink )
      pEventSink->AddRef(pEventSink);
    ptr = this->_spEventSink.ptr_;
    this->_spEventSink.ptr_ = pEventSink;
    if ( ptr )
      ptr->Release(ptr);
  }
}
