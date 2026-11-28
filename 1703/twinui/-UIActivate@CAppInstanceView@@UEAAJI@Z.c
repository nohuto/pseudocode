/*
 * XREFs of ?UIActivate@CAppInstanceView@@UEAAJI@Z @ 0x180385F40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppInstanceView::UIActivate(CAppInstanceView *this, unsigned int uState)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( uState )
  {
    if ( uState - 1 > 2 )
      return (unsigned int)-2147467259;
    else
      this->_wpCachedFileUpdaterEventSink.ptr_->Resolve(this->_wpCachedFileUpdaterEventSink.ptr_, (const _GUID *)1, 0LL);
  }
  else
  {
    this->_wpCachedFileUpdaterEventSink.ptr_->Resolve(this->_wpCachedFileUpdaterEventSink.ptr_, 0LL, 0LL);
  }
  return v2;
}
