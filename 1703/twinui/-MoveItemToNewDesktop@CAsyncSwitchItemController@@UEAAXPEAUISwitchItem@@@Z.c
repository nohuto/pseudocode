/*
 * XREFs of ?MoveItemToNewDesktop@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z @ 0x18032DD30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x18032D464 (--$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV-$C.c)
 */

void __fastcall CAsyncSwitchItemController::MoveItemToNewDesktop(
        CAsyncSwitchItemController *this,
        IAppLayoutItem *pSwitchItem)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> v3; // [rsp+30h] [rbp+8h] BYREF

  v3.ptr_ = pSwitchItem;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v3);
  AsyncControllerHelpers::CallControllerAsync<ISwitchItemController,ISwitchItem>(
    &this->_spController,
     Windows::Foundation::IPropertyValueStatics::`vcall'{80,{flat}},
    (Microsoft::WRL::ComPtr<ISwitchItem>)&v3);
}
