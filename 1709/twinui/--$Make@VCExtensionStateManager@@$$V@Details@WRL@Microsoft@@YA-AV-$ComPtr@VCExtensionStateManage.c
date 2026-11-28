/*
 * XREFs of ??$Make@VCExtensionStateManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionStateManager@@@12@XZ @ 0x18048357C
 * Callers:
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x180484FC8 (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompBatchAnimationCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801C6B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompBatchAnima.c)
 */

Microsoft::WRL::ComPtr<CExtensionStateManager> *__fastcall Microsoft::WRL::Details::Make<CExtensionStateManager,>(
        Microsoft::WRL::ComPtr<CExtensionStateManager> *result)
{
  CExtensionStateManager *v2; // rax
  CExtensionStateManager *v3; // rbx
  Microsoft::WRL::Details::ModuleBase *v4; // rcx

  result->ptr_ = 0LL;
  v2 = (CExtensionStateManager *)operator new(0x18uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    v2->refcount_ = 1;
    v2->__vftable = (CExtensionStateManager_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionStateManager>::`vftable';
    if ( v4 )
      v4->IncrementObjectCount(v4);
    v3->_hKey = 0LL;
    v3->__vftable = (CExtensionStateManager_vtbl *)CExtensionStateManager::`vftable';
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompBatchAnimationCallback>::Release(result->ptr_);
    result->ptr_ = v3;
  }
  return result;
}
