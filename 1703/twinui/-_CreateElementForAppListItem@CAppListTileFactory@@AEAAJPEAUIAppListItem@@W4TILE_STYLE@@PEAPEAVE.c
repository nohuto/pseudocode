/*
 * XREFs of ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802E82DC
 * Callers:
 *     ?CreateElementForExtension@CAppListTileFactory@@UEAAJPEAUIExtensionListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802E7B40 (-CreateElementForExtension@CAppListTileFactory@@UEAAJPEAUIExtensionListItem@@W4TILE_STYLE@@PEAPE.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802E8620 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x1802E7578 (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802E8414 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 */

__int64 __fastcall CAppListTileFactory::_CreateElementForAppListItem(
        CAppListTileFactory *this,
        IAppListItem *pAppListItem,
        TILE_STYLE tileStyle,
        DirectUI::Element **ppe)
{
  int ElementForItem; // ebx
  DirectUI::Element *ptr; // rdi
  Microsoft::WRL::ComPtr<IShellItem> spsiApp; // [rsp+30h] [rbp-10h] BYREF
  CAppListTileElement *pTile; // [rsp+38h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<IExtensionListItem> speli; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> sppsDisplayProps; // [rsp+88h] [rbp+48h] BYREF

  *ppe = 0LL;
  spsiApp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiApp);
  ElementForItem = pAppListItem->GetShellItem(
                     pAppListItem,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&spsiApp);
  if ( ElementForItem >= 0 )
  {
    sppsDisplayProps.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sppsDisplayProps);
    ElementForItem = pAppListItem->GetDisplayProperties(pAppListItem, (IPropertyStore **)&sppsDisplayProps);
    if ( ElementForItem >= 0 )
    {
      ElementForItem = CAppListTileFactory::_CreateElementForItem(
                         this,
                         spsiApp.ptr_,
                         sppsDisplayProps.ptr_,
                         tileStyle,
                         (DirectUI::Element **)&speli);
      if ( ElementForItem >= 0 )
      {
        ptr = (DirectUI::Element *)speli.ptr_;
        ElementForItem = ElementCast<CAppListTileElement>((CAppListTileElement *)speli.ptr_, &pTile);
        if ( ElementForItem < 0 )
          goto LABEL_8;
        speli.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&speli);
        ElementForItem = pAppListItem->GetExtensionListItem(pAppListItem, (IExtensionListItem **)&speli);
        if ( ElementForItem >= 0 )
        {
          Microsoft::WRL::ComPtr<IStream>::operator=(
            (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&pTile->_spAppExtension,
            (IAppLayoutItem *)speli.ptr_);
          ElementForItem = 0;
          *ppe = ptr;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&speli);
        if ( ElementForItem < 0 )
LABEL_8:
          DirectUI::Element::Destroy(ptr, 0);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sppsDisplayProps);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiApp);
  return (unsigned int)ElementForItem;
}
