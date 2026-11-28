/*
 * XREFs of ?v_InvokeElement@CVirtualDesktopItemElement@@MEAA_NXZ @ 0x1803311B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUIVirtualDesktopItem@@@ZV?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x18032F2D4 (--$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHel.c)
 */

char __fastcall CVirtualDesktopItemElement::v_InvokeElement(CVirtualDesktopItemElement *this)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> v3; // [rsp+30h] [rbp+8h] BYREF

  v3.ptr_ = (IAppLayoutItem *)this->_spDesktopItem.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v3);
  AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,IVirtualDesktopItem>(
    &this->_spController,
    (void (__fastcall *)(IVirtualDesktopItemController *, IVirtualDesktopItem *)) IVirtualDesktopNotification::`vcall'{24,{flat}},
    (Microsoft::WRL::ComPtr<IVirtualDesktopItem>)&v3);
  return 1;
}
