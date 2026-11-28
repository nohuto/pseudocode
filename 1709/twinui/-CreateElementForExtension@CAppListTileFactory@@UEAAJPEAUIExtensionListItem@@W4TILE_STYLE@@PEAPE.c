/*
 * XREFs of ?CreateElementForExtension@CAppListTileFactory@@UEAAJPEAUIExtensionListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BBA00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BC07C (-_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVE.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180488598 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::CreateElementForExtension(
        CAppListTileFactory *this,
        IExtensionListItem *peliExtension,
        TILE_STYLE tileStyle,
        DirectUI::Element **ppe)
{
  int ElementForAppListItem; // ebx
  Microsoft::WRL::ComPtr<IAppListItem> spAppListItem; // [rsp+48h] [rbp+20h] BYREF

  *ppe = 0LL;
  spAppListItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppListItem);
  ElementForAppListItem = _MapExtensionToAppItem(peliExtension, 0LL, &spAppListItem.ptr_);
  if ( ElementForAppListItem >= 0 )
    ElementForAppListItem = CAppListTileFactory::_CreateElementForAppListItem(
                              (CAppListTileFactory *)((char *)this - 8),
                              spAppListItem.ptr_,
                              tileStyle,
                              ppe);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppListItem);
  return (unsigned int)ElementForAppListItem;
}
