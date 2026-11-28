/*
 * XREFs of ??_G?$ObservablePropertyCallback@V_lambda_775801dc926fad4e7766c846adb2ec1f_@@@@UEAAPEAXI@Z @ 0x1800DCDC0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIObservablePropertyCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DCD30 (-Release@-$RuntimeClass@U-$InterfaceList@UIObservablePropertyCallback@@VNil@Details@WRL@Microsof.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DFF70 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microso.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

ObservablePropertyCallback<<lambda_3d6638088535fad8bc54773006e1fbb5> > *__fastcall ObservablePropertyCallback<_lambda_775801dc926fad4e7766c846adb2ec1f_>::`scalar deleting destructor'(
        ObservablePropertyCallback<<lambda_3d6638088535fad8bc54773006e1fbb5> > *this,
        char a2)
{
  WeakReference::CWeakReference<SwitchItemThumbnailElement> *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->_callback.weakRefThis.ptr_;
  if ( ptr )
  {
    this->_callback.weakRefThis.ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      Release();
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
