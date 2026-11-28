/*
 * XREFs of ??_GCShellExperienceViewStateChangedEventArgs@@UEAAPEAXI@Z @ 0x180046DB0
 * Callers:
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@UEAAKXZ @ 0x180046ED0 (-Release@CShellExperienceViewStateChangedEventArgs@@UEAAKXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

CShellExperienceViewStateChangedEventArgs *__fastcall CShellExperienceViewStateChangedEventArgs::`scalar deleting destructor'(
        CShellExperienceViewStateChangedEventArgs *this,
        char a2)
{
  Windows::Foundation::Collections::IPropertySet *ptr; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rcx
  IMarshal *v6; // rcx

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
  if ( this->refCount_.rawValue < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)(2 * this->refCount_.refCount));
  v6 = this->marshaller_.ptr_;
  if ( v6 )
  {
    this->marshaller_.ptr_ = 0LL;
    v6->Release(v6);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
