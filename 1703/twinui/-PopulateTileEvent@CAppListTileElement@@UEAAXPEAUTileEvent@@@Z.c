/*
 * XREFs of ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x1802E9820
 * Callers:
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802E9300 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall CAppListTileElement::PopulateTileEvent(CAppListTileElement *this, TileEvent *pEvent)
{
  IAppLayoutItem *v4; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v5; // [rsp+30h] [rbp+8h] BYREF

  memset_0(pEvent, 0, sizeof(TileEvent));
  pEvent->pszAppId = (const wchar_t *)this->_pDeferCycle;
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&pEvent->spExtensionItem,
    (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_iPCTail);
  pEvent->pszActivationParameters = pszStatus;
  v4 = *(IAppLayoutItem **)&this->_iGCSlot;
  v5.ptr_ = v4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
  v5.ptr_ = (IAppLayoutItem *)pEvent->spShellItem.ptr_;
  pEvent->spShellItem.ptr_ = (IShellItem *)v4;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v5);
}
