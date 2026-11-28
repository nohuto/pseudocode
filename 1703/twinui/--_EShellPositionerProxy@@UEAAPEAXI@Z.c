/*
 * XREFs of ??_EShellPositionerProxy@@UEAAPEAXI@Z @ 0x18006BCC0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006BC50 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@De.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

ShellPositionerProxy *__fastcall ShellPositionerProxy::`vector deleting destructor'(
        ShellPositionerProxy *this,
        char a2)
{
  IApplicationView *ptr; // rcx
  IShellPositionerManagerInternal *v5; // rcx

  ptr = this->_view.ptr_;
  if ( ptr )
  {
    this->_view.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_shellPositionerManager.ptr_;
  if ( v5 )
  {
    this->_shellPositionerManager.ptr_ = 0LL;
    v5->Release(v5);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
