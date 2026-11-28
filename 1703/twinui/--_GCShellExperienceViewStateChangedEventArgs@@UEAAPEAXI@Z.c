/*
 * XREFs of ??_GCShellExperienceViewStateChangedEventArgs@@UEAAPEAXI@Z @ 0x180057330
 * Callers:
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@UEAAKXZ @ 0x180057420 (-Release@CShellExperienceViewStateChangedEventArgs@@UEAAKXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

CShellExperienceViewStateChangedEventArgs *__fastcall CShellExperienceViewStateChangedEventArgs::`scalar deleting destructor'(
        CShellExperienceViewStateChangedEventArgs *this,
        char a2)
{
  Windows::Foundation::Collections::IPropertySet *ptr; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rcx
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v6; // rcx
  IMarshal *v7; // rcx

  WindowsDeleteString(this->_eventName.hstr_);
  this->_eventName.hstr_ = 0LL;
  ptr = this->_propertySet.ptr_;
  if ( ptr )
  {
    this->_propertySet.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_viewWrapper.ptr_;
  if ( v5 )
  {
    this->_viewWrapper.ptr_ = 0LL;
    v5->Release(v5);
  }
  v6.refCount = (unsigned __int64)this->refCount_;
  if ( v6.rawValue < 0 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)(2 * v6.refCount));
  v7 = this->marshaller_.ptr_;
  if ( v7 )
  {
    this->marshaller_.ptr_ = 0LL;
    v7->Release(v7);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
