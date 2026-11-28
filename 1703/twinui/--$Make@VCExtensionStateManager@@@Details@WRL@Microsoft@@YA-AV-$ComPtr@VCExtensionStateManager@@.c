/*
 * XREFs of ??$Make@VCExtensionStateManager@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionStateManager@@@12@XZ @ 0x1804B9AC8
 * Callers:
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804BB610 (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISettingsProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804BCFC0 (-Release@-$RuntimeClass@U-$InterfaceList@UISettingsProvider@@VNil@Details@WRL@Microsoft@@@Detail.c)
 */

Microsoft::WRL::ComPtr<CExtensionStateManager> *__fastcall Microsoft::WRL::Details::Make<CExtensionStateManager>(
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
    v2->__vftable = (CExtensionStateManager_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionStateManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v4 )
      v4->IncrementObjectCount(v4);
    v3->_hKey = 0LL;
    v3->__vftable = (CExtensionStateManager_vtbl *)CExtensionStateManager::`vftable';
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(result->ptr_);
    result->ptr_ = v3;
  }
  return result;
}
