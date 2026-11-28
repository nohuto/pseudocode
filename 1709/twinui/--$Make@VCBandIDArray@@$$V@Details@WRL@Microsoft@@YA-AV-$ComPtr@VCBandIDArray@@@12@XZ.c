/*
 * XREFs of ??$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBandIDArray@@@12@XZ @ 0x180058C04
 * Callers:
 *     ?s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z @ 0x180058B30 (-s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<CBandIDArray> *__fastcall Microsoft::WRL::Details::Make<CBandIDArray,>(
        Microsoft::WRL::ComPtr<CBandIDArray> *result)
{
  CBandIDArray *v2; // rax
  CBandIDArray *v3; // rbx
  Microsoft::WRL::Details::ModuleBase *v4; // rcx

  result->ptr_ = 0LL;
  v2 = (CBandIDArray *)operator new(0x18uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    v2->__vftable = (CBandIDArray_vtbl *)IPendingAppLaunches::`vftable';
    v2->__vftable = (CBandIDArray_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBandIDArray>::`vftable';
    v2->refcount_ = 1;
    if ( v4 )
      v4->IncrementObjectCount(v4);
    v3->__vftable = (CBandIDArray_vtbl *)CBandIDArray::`vftable';
    v3->_dsaZBIDs.m_hdsa = 0LL;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v3;
  }
  return result;
}
