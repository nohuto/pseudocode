/*
 * XREFs of ?v_PreHover@CVirtualDesktopItemElement@@MEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180331620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUIVirtualDesktopItem@@@ZV?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x18032F2D4 (--$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHel.c)
 */

char __fastcall CVirtualDesktopItemElement::v_PreHover(
        CVirtualDesktopItemElement *this,
        const MultitaskingViewPointerInputArgs *__formal)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> v4; // [rsp+30h] [rbp+8h] BYREF

  if ( this->_ignoreHoverUntilLeave
    || ((unsigned __int8 (__fastcall *)(CVirtualDesktopItemElement *, const MultitaskingViewPointerInputArgs *))this->IsSelected)(
         this,
         __formal) )
  {
    return 0;
  }
  v4.ptr_ = (IAppLayoutItem *)this->_spDesktopItem.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v4);
  AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,IVirtualDesktopItem>(
    &this->_spController,
    (void (__fastcall *)(IVirtualDesktopItemController *, IVirtualDesktopItem *)) IVirtualDesktopNotificationServicePrivate::`vcall'{48,{flat}},
    (Microsoft::WRL::ComPtr<IVirtualDesktopItem>)&v4);
  return 1;
}
