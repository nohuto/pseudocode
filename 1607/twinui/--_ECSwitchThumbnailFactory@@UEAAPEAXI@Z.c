/*
 * XREFs of ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1800AD500
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6550 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBat.c)
 *     ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A7040 (-v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnFactoryDestroyed@CSwitchThumbnailDeviceManager@@UEAAXXZ @ 0x1800ACE50 (-OnFactoryDestroyed@CSwitchThumbnailDeviceManager@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ @ 0x180188620 (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CSwitchThumbnailFactory *__fastcall CSwitchThumbnailFactory::`vector deleting destructor'(
        CSwitchThumbnailFactory *this,
        char a2)
{
  CSwitchThumbnailDeviceManager *v4; // rcx
  void (*v5)(void); // rax

  *(_QWORD *)this = &CSwitchThumbnailFactory::`vftable';
  v4 = (CSwitchThumbnailDeviceManager *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 104LL);
    if ( (char *)v5 == (char *)CSwitchThumbnailDeviceManager::OnFactoryDestroyed )
      CSwitchThumbnailDeviceManager::OnFactoryDestroyed(v4);
    else
      v5();
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((char *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
