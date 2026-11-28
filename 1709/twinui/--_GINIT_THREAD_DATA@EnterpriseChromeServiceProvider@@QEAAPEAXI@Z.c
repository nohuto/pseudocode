/*
 * XREFs of ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z @ 0x180238240
 * Callers:
 *     ??1?$CAutoMemPtr@UINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@@@QEAA@XZ @ 0x180237FD8 (--1-$CAutoMemPtr@UINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@@@QEAA@XZ.c)
 *     ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180238404 (-StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 *     ?s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z @ 0x180238A90 (-s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

EnterpriseChromeServiceProvider::INIT_THREAD_DATA *__fastcall EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(
        EnterpriseChromeServiceProvider::INIT_THREAD_DATA *this)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v3; // rcx
  CMarshaledInterface::CMarshalStream *v4; // rcx

  ptr = this->immersiveAppNotificationServiceMarshaled._spMarshal.ptr_;
  if ( ptr )
  {
    this->immersiveAppNotificationServiceMarshaled._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->enterpriseChromeServiceMarshaled._spMarshal.ptr_;
  if ( v3 )
  {
    this->enterpriseChromeServiceMarshaled._spMarshal.ptr_ = 0LL;
    v3->Release(v3);
  }
  v4 = this->viewCollectionMarshaled._spMarshal.ptr_;
  if ( this->viewCollectionMarshaled._spMarshal.ptr_ )
  {
    this->viewCollectionMarshaled._spMarshal.ptr_ = 0LL;
    v4->Release(v4);
  }
  operator delete(this);
  return this;
}
