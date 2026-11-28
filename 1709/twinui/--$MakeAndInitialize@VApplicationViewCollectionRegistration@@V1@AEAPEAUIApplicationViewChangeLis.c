/*
 * XREFs of ??$MakeAndInitialize@VApplicationViewCollectionRegistration@@V1@AEAPEAUIApplicationViewChangeListener@@@Details@WRL@Microsoft@@YAJPEAPEAVApplicationViewCollectionRegistration@@AEAPEAUIApplicationViewChangeListener@@@Z @ 0x1803F2A2C
 * Callers:
 *     ?Register@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QEAAJPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1803F34E8 (-Register@-$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplication.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ApplicationViewCollectionRegistration,ApplicationViewCollectionRegistration,IApplicationViewChangeListener * &>(
        ApplicationViewCollectionRegistration **result,
        IApplicationViewChangeListener **<args_0>)
{
  unsigned int v2; // edi
  ApplicationViewCollectionRegistration *v5; // rax
  ApplicationViewCollectionRegistration *v6; // rbx
  Microsoft::WRL::Details::ModuleBase *v7; // rcx
  Microsoft::WRL::ComPtr<ApplicationViewCollectionRegistration> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<ApplicationViewCollectionRegistration> allocator; // [rsp+50h] [rbp+18h]

  v2 = 0;
  *result = 0LL;
  v5 = (ApplicationViewCollectionRegistration *)operator new(0x28uLL, &std::nothrow);
  allocator.buffer_ = v5;
  v6 = v5;
  if ( v5 )
  {
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    v5->refcount_ = 1;
    v5->__vftable = (ApplicationViewCollectionRegistration_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationViewChangeListener>::`vftable';
    if ( v7 )
      v7->IncrementObjectCount(v7);
    v6->_pHandler = 0LL;
    v6->_dwCookie = 0;
    v6->_spSource.ptr_ = 0LL;
    v6->__vftable = (ApplicationViewCollectionRegistration_vtbl *)ApplicationViewCollectionRegistration::`vftable';
    v6->_pHandler = *<args_0>;
    object.ptr_ = v6;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&object);
    *result = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
