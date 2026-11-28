/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_aa2429ed50d73dafb345f24dd2aaeb0b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801D29C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopCollection@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180021CB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopC.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aa2429ed50d73dafb345f24dd2aaeb0b> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aa2429ed50d73dafb345f24dd2aaeb0b_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aa2429ed50d73dafb345f24dd2aaeb0b> > *this,
        char a2)
{
  IsGameManager *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->_lambda.spThis.ptr_;
  if ( ptr )
  {
    this->_lambda.spThis.ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopCollection>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopCollection>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopCollection> *)ptr);
    else
      Release();
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
