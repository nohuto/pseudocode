/*
 * XREFs of ??$Make@VGroupNavigationBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VGroupNavigationBehavior@@@12@XZ @ 0x1803F3160
 * Callers:
 *     ?CreateBehavior@KeyboardNavigationBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z @ 0x1803F4AB0 (-CreateBehavior@KeyboardNavigationBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<GroupNavigationBehavior> *__fastcall Microsoft::WRL::Details::Make<GroupNavigationBehavior>(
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
    v2->refcount_ = 1;
    v2->__vftable = (GroupNavigationBehavior_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v4 )
      v4->IncrementObjectCount(v4);
    v3->__vftable = (GroupNavigationBehavior_vtbl *)GroupNavigationBehavior::`vftable';
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v3;
  }
  return result;
}
