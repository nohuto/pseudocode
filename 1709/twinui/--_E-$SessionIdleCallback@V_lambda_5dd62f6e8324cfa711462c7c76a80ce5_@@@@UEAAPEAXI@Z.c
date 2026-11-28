/*
 * XREFs of ??_E?$SessionIdleCallback@V_lambda_5dd62f6e8324cfa711462c7c76a80ce5_@@@@UEAAPEAXI@Z @ 0x18025EE90
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

SessionIdleCallback<<lambda_5dd62f6e8324cfa711462c7c76a80ce5> > *__fastcall SessionIdleCallback<_lambda_5dd62f6e8324cfa711462c7c76a80ce5_>::`vector deleting destructor'(
        SessionIdleCallback<<lambda_5dd62f6e8324cfa711462c7c76a80ce5> > *this,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *ptr; // rcx
  void (*Release)(void); // rax

  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)this->m_callback.weakRef.ptr_;
  if ( ptr )
  {
    this->m_callback.weakRef.ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(ptr);
    else
      Release();
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
