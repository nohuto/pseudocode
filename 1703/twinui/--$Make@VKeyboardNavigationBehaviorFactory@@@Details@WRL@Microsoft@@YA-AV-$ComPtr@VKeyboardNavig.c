/*
 * XREFs of ??$Make@VKeyboardNavigationBehaviorFactory@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VKeyboardNavigationBehaviorFactory@@@12@XZ @ 0x1803F31E4
 * Callers:
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1803F54EC (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<KeyboardNavigationBehaviorFactory> *__fastcall Microsoft::WRL::Details::Make<KeyboardNavigationBehaviorFactory>(
        Microsoft::WRL::ComPtr<KeyboardNavigationBehaviorFactory> *result)
{
  KeyboardNavigationBehaviorFactory *v2; // rax
  KeyboardNavigationBehaviorFactory *v3; // rbx
  Microsoft::WRL::Details::ModuleBase *v4; // rcx

  result->ptr_ = 0LL;
  v2 = (KeyboardNavigationBehaviorFactory *)operator new(0x10uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    v2->refcount_ = 1;
    v2->__vftable = (KeyboardNavigationBehaviorFactory_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehaviorFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v4 )
      v4->IncrementObjectCount(v4);
    v3->__vftable = (KeyboardNavigationBehaviorFactory_vtbl *)KeyboardNavigationBehaviorFactory::`vftable';
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v3;
  }
  return result;
}
