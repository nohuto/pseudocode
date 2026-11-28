/*
 * XREFs of ??_EShellPositionerProxy@@UEAAPEAXI@Z @ 0x18004A6B0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellPositionerProxy@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045D80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellPositioner.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
