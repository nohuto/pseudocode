/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_209598155c50607f51ba742ec2ad40fc_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801DD870
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x1801DD4A8 (--1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_209598155c50607f51ba742ec2ad40fc> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_209598155c50607f51ba742ec2ad40fc_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_209598155c50607f51ba742ec2ad40fc> > *this,
        char a2)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx

  DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile(&this->_lambda.activity);
  ptr = this->_lambda.marshalledShellItem._spMarshal.ptr_;
  if ( ptr )
  {
    this->_lambda.marshalledShellItem._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
