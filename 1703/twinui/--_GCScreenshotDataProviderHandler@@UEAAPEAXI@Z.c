/*
 * XREFs of ??_GCScreenshotDataProviderHandler@@UEAAPEAXI@Z @ 0x1804DEF00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800570D0 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
