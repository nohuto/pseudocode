/*
 * XREFs of ??_GCScreenshotDataProviderHandler@@UEAAPEAXI@Z @ 0x1804A2A20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033F20 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

CScreenshotStreamedFileDataRequestedHandler *__fastcall CScreenshotDataProviderHandler::`scalar deleting destructor'(
        CScreenshotStreamedFileDataRequestedHandler *this,
        char a2)
{
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *ptr; // rcx

  ptr = this->_spshbmpScreenshot.ptr_;
  if ( ptr )
  {
    this->_spshbmpScreenshot.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
