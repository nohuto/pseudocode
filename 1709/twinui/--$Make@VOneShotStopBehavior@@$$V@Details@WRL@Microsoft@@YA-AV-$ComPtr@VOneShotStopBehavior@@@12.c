/*
 * XREFs of ??$Make@VOneShotStopBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VOneShotStopBehavior@@@12@XZ @ 0x1803BD7C0
 * Callers:
 *     ?CreateBehavior@KeyboardNavigationBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z @ 0x1803BEE50 (-CreateBehavior@KeyboardNavigationBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<OneShotStopBehavior> *__fastcall Microsoft::WRL::Details::Make<OneShotStopBehavior,>(
        Microsoft::WRL::ComPtr<OneShotStopBehavior> *result)
{
  OneShotStopBehavior *v2; // rax
  OneShotStopBehavior *v3; // rbx
  Microsoft::WRL::Details::ModuleBase *v4; // rcx

  result->ptr_ = 0LL;
  v2 = (OneShotStopBehavior *)operator new(0x10uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    v2->__vftable = 0LL;
    *(_QWORD *)&v2->gap8 = 0LL;
    v2->__vftable = (OneShotStopBehavior_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::`vftable';
    v2->refcount_ = 1;
    if ( v4 )
      v4->IncrementObjectCount(v4);
    v3->__vftable = (OneShotStopBehavior_vtbl *)OneShotStopBehavior::`vftable';
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v3;
  }
  return result;
}
