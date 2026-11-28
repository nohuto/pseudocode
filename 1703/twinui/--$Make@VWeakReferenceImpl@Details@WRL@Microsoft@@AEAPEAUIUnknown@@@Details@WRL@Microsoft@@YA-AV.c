/*
 * XREFs of ??$Make@VWeakReferenceImpl@Details@WRL@Microsoft@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWeakReferenceImpl@Details@WRL@Microsoft@@@12@AEAPEAUIUnknown@@@Z @ 0x18009BD7C
 * Callers:
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z @ 0x18009BD44 (-CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Microsoft::WRL::Details::WeakReferenceImpl> *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::WeakReferenceImpl,IUnknown * &>(
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::WeakReferenceImpl> *result,
        IUnknown **arg1)
{
  Microsoft::WRL::Details::WeakReferenceImpl *v4; // rax
  Microsoft::WRL::Details::WeakReferenceImpl *v5; // rbx
  IUnknown *v6; // rsi
  Microsoft::WRL::Details::ModuleBase *v7; // rcx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::Details::WeakReferenceImpl *)operator new(0x20uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *arg1;
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    v4->refcount_ = 1;
    v4->__vftable = (Microsoft::WRL::Details::WeakReferenceImpl_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IWeakReference,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v7 )
      v7->IncrementObjectCount(v7);
    v5->strongRefCount_ = 0x3FFFFFFF;
    v5->__vftable = (Microsoft::WRL::Details::WeakReferenceImpl_vtbl *)Microsoft::WRL::Details::WeakReferenceImpl::`vftable';
    v5->unknown_ = v6;
    v5->refcount_ = 2;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
