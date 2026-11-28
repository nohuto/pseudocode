/*
 * XREFs of ??$Make@VCMruDataCompare@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMruDataCompare@@@12@XZ @ 0x1803BB66C
 * Callers:
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x1803BBD88 (-GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<CMruDataCompare> *__fastcall Microsoft::WRL::Details::Make<CMruDataCompare,>(
        Microsoft::WRL::ComPtr<CMruDataCompare> *result)
{
  CMruDataCompare *v2; // rax
  CMruDataCompare *v3; // rbx
  Microsoft::WRL::Details::ModuleBase *v4; // rcx

  result->ptr_ = 0LL;
  v2 = (CMruDataCompare *)operator new(0x10uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    v2->__vftable = 0LL;
    *(_QWORD *)&v2->gap8 = 0LL;
    v2->__vftable = (CMruDataCompare_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMruDataCompare>::`vftable';
    v2->refcount_ = 1;
    if ( v4 )
      v4->IncrementObjectCount(v4);
    v3->__vftable = (CMruDataCompare_vtbl *)CMruDataCompare::`vftable';
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v3;
  }
  return result;
}
