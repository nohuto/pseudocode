/*
 * XREFs of ??0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@@@Z @ 0x180279190
 * Callers:
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x18027F370 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18027F8F8 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveOpenWithUI::ElementData::ElementData(
        CImmersiveOpenWithUI::ElementData *this,
        IAssocHandler *pAssocHandler,
        ISharedBitmap *pSharedBitmap,
        AppCategories appCategoriesIn)
{
  this->spAssocHandler.ptr_ = pAssocHandler;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)this);
  this->spSharedBitmap.ptr_ = pSharedBitmap;
  if ( pSharedBitmap )
    pSharedBitmap->AddRef(pSharedBitmap);
  this->appCategories = appCategoriesIn;
}
