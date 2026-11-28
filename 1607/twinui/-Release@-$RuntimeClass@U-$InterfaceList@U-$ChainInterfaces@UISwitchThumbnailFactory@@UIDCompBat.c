/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6550
 * Callers:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x1800A6BB0 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x1800A6D30 (-SetFocused@CSwitchItemElement@@UEAAX_N@Z.c)
 *     ??1CSwitchItemElement@@UEAA@XZ @ 0x1800A7950 (--1CSwitchItemElement@@UEAA@XZ.c)
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x1800A7C8C (-_RenderLabel@CSwitchItemElement@@IEAAXXZ.c)
 *     ?SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z @ 0x1800AE200 (-SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z.c)
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AE2F0 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ @ 0x1800AE640 (-Show@SwitchItemThumbnailElement@@UEAAXXZ.c)
 *     ??1CShrinkButtonElement@@QEAA@XZ @ 0x1800AEBF0 (--1CShrinkButtonElement@@QEAA@XZ.c)
 *     ??_ECGlyphButtonElement@@UEAAPEAXI@Z @ 0x1800B1780 (--_ECGlyphButtonElement@@UEAAPEAXI@Z.c)
 *     ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ @ 0x1800B1A50 (-v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018EDB8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1800AD500 (--_ECSwitchThumbnailFactory@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  CSwitchThumbnailFactory *v3; // r10
  void *(__fastcall *v4)(CSwitchThumbnailFactory *__hidden, unsigned int); // rax
  __int64 v5; // rdx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(void *(__fastcall **)(CSwitchThumbnailFactory *__hidden, unsigned int))(*(_QWORD *)v3 + 136LL);
      v5 = v2 + 1;
      if ( v4 == CSwitchThumbnailFactory::`vector deleting destructor' )
        CSwitchThumbnailFactory::`vector deleting destructor'(v3, v5);
      else
        v4(v3, v5);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
