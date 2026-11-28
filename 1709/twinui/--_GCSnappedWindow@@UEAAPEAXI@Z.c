/*
 * XREFs of ??_GCSnappedWindow@@UEAAPEAXI@Z @ 0x1800E08F0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E0820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

CSnappedWindow *__fastcall CSnappedWindow::`scalar deleting destructor'(CSnappedWindow *this, char a2)
{
  IApplicationView *ptr; // rcx
  IImmersiveMonitor *v5; // rcx

  ptr = this->_spAppView.ptr_;
  if ( ptr )
  {
    this->_spAppView.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_spMonitor.ptr_;
  if ( v5 )
  {
    this->_spMonitor.ptr_ = 0LL;
    v5->Release(v5);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
