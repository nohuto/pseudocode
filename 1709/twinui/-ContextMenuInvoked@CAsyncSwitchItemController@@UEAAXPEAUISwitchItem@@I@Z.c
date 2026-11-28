/*
 * XREFs of ?ContextMenuInvoked@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@I@Z @ 0x1803011C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x1800D678C (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7830 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6c2381c8148a5bf607d7998e82322cb8___ @ 0x180300E68 (Windows--Internal--ComTaskPool--QueueTask__lambda_6c2381c8148a5bf607d7998e82322cb8___.c)
 */

void __fastcall CAsyncSwitchItemController::ContextMenuInvoked(
        CAsyncSwitchItemController *this,
        ISwitchItem *pSwitchItem,
        unsigned int commandId)
{
  ISwitchItemController *ptr; // rbx
  Windows::Internal::TaskApartment ControllerApartment; // eax
  Windows::Internal::TaskApartment v8; // esi
  CAsyncSwitchItemController::ContextMenuInvoked::__l5::<lambda_6c2381c8148a5bf607d7998e82322cb8> lambda; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItemController> spController; // [rsp+50h] [rbp+8h] BYREF

  if ( this->_spController.ptr_ )
  {
    if ( pSwitchItem )
      pSwitchItem->AddRef(pSwitchItem);
    ptr = this->_spController.ptr_;
    spController.ptr_ = ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spController);
    ControllerApartment = (unsigned int)AsyncControllerHelpers::GetControllerApartment(this->_spController.ptr_);
    lambda.spSwitchItem.ptr_ = pSwitchItem;
    v8 = ControllerApartment;
    if ( pSwitchItem )
      pSwitchItem->AddRef(pSwitchItem);
    lambda.spController.ptr_ = ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&lambda.spController);
    lambda.commandId = commandId;
    Windows::Internal::ComTaskPool::QueueTask__lambda_6c2381c8148a5bf607d7998e82322cb8___(v8, &lambda);
    Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&lambda.spController);
    if ( lambda.spSwitchItem.ptr_ )
      lambda.spSwitchItem.ptr_->Release(lambda.spSwitchItem.ptr_);
    Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&spController);
    if ( pSwitchItem )
      pSwitchItem->Release(pSwitchItem);
  }
}
