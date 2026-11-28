/*
 * XREFs of ??$Make@VGroupNavigationBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VGroupNavigationBehavior@@@12@XZ @ 0x1803BD6A0
 * Callers:
 *     ?CreateBehavior@KeyboardNavigationBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z @ 0x1803BEE50 (-CreateBehavior@KeyboardNavigationBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<GroupNavigationBehavior> *__fastcall Microsoft::WRL::Details::Make<GroupNavigationBehavior,>(
        Microsoft::WRL::ComPtr<GroupNavigationBehavior> *result)
{
  GroupNavigationBehavior *v2; // rax
  GroupNavigationBehavior *v3; // rbx
  Microsoft::WRL::Details::ModuleBase *v4; // rcx

  result->ptr_ = 0LL;
  v2 = (GroupNavigationBehavior *)operator new(0x10uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    v2->__vftable = 0LL;
    *(_QWORD *)&v2->gap8 = 0LL;
    v2->__vftable = (GroupNavigationBehavior_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::`vftable';
    v2->refcount_ = 1;
    if ( v4 )
      v4->IncrementObjectCount(v4);
    v3->__vftable = (GroupNavigationBehavior_vtbl *)GroupNavigationBehavior::`vftable';
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v3;
  }
  return result;
}
