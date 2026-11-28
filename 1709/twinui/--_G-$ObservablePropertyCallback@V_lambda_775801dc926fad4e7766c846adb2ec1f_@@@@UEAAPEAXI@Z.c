/*
 * XREFs of ??_G?$ObservablePropertyCallback@V_lambda_775801dc926fad4e7766c846adb2ec1f_@@@@UEAAPEAXI@Z @ 0x1800D9660
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIObservablePropertyCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D95D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIObservablePrope.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@WeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D99F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@W.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release(ptr);
    else
      Release();
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
