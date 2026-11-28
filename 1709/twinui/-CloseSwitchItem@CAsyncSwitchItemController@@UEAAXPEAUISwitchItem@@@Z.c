/*
 * XREFs of ?CloseSwitchItem@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z @ 0x180301180
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x180300B04 (--$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV-$C.c)
 */

void __fastcall CAsyncSwitchItemController::CloseSwitchItem(CAsyncSwitchItemController *this, ISwitchItem *pSwitchItem)
{
  Microsoft::WRL::ComPtr<ISwitchItem> v3; // [rsp+30h] [rbp+8h] BYREF

  v3.ptr_ = pSwitchItem;
  if ( pSwitchItem )
    pSwitchItem->AddRef(pSwitchItem);
  AsyncControllerHelpers::CallControllerAsync<ISwitchItemController,ISwitchItem>(
    &this->_spController,
    (void (__fastcall *)(ISwitchItemController *, ISwitchItem *)) IVirtualDesktopNotification::`vcall'{64,{flat}},
    (Microsoft::WRL::ComPtr<ISwitchItem>)&v3);
}
