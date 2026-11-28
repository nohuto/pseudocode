/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIPropertyStoreFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006DC40
 * Callers:
 *     ??$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QEAPEAUIShellItem@@@Z @ 0x18045AAD4 (--$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCA.c)
 *     ??1?$ComPtr@VCAppItemPropertyStoreFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18045B2E4 (--1-$ComPtr@VCAppItemPropertyStoreFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18045B840 (-BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ??_GCAppsFolderPropertyStoreFactory@@UEAAPEAXI@Z @ 0x18006DD20 (--_GCAppsFolderPropertyStoreFactory@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPropertyStoreFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  CAppsFolderPropertyStoreFactory *v3; // r10
  void *(__fastcall *v4)(CAppsFolderPropertyStoreFactory *__hidden, unsigned int); // rax
  __int64 v5; // rdx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(void *(__fastcall **)(CAppsFolderPropertyStoreFactory *__hidden, unsigned int))(*(_QWORD *)v3 + 40LL);
      v5 = v2 + 1;
      if ( v4 == CAppsFolderPropertyStoreFactory::`scalar deleting destructor' )
        CAppsFolderPropertyStoreFactory::`scalar deleting destructor'(v3, v5);
      else
        v4(v3, v5);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
