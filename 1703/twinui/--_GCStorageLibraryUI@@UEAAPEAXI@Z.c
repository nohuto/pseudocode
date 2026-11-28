/*
 * XREFs of ??_GCStorageLibraryUI@@UEAAPEAXI@Z @ 0x180012BD0
 * Callers:
 *     ??_ECStorageLibraryUI@@WBA@EAAPEAXI@Z @ 0x1801380E0 (--_ECStorageLibraryUI@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x18003458C (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

CStorageLibraryUI *__fastcall CStorageLibraryUI::`scalar deleting destructor'(CStorageLibraryUI *this, char a2)
{
  CMessageDialogHelper *ptr; // rcx
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v5; // rcx

  ptr = this->_spDialog.ptr_;
  if ( ptr )
  {
    this->_spDialog.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  DeleteCriticalSection(&this->_csDialog.cs_);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spsiLibrary);
  v5.refCount = (unsigned __int64)this->refCount_;
  if ( v5.rawValue < 0 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)(2 * v5.refCount));
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
