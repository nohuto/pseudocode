/*
 * XREFs of ?ContextMenuInvoked@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@I@Z @ 0x18032DAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D5934 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x1800D67E8 (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6c2381c8148a5bf607d7998e82322cb8___ @ 0x18032D7A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_6c2381c8148a5bf607d7998e82322cb8___.c)
 */

void __fastcall CAsyncSwitchItemController::ContextMenuInvoked(
        CAsyncSwitchItemController *this,
        ISwitchItem *pSwitchItem,
        unsigned int commandId)
{
  ISwitchItemController *ptr; // rbx
  Windows::Internal::TaskApartment ControllerApartment; // eax
  Windows::Internal::TaskApartment v8; // edi
  CAsyncSwitchItemController::ContextMenuInvoked::__l5::<lambda_6c2381c8148a5bf607d7998e82322cb8> v9; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItemController> spController; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItem> spSwitchItem; // [rsp+78h] [rbp+38h] BYREF

  if ( this->_spController.ptr_ )
  {
    spSwitchItem.ptr_ = pSwitchItem;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spSwitchItem);
    spController.ptr_ = this->_spController.ptr_;
    ptr = spController.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spController);
    ControllerApartment = (unsigned int)AsyncControllerHelpers::GetControllerApartment(this->_spController.ptr_);
    v9.spSwitchItem.ptr_ = pSwitchItem;
    v8 = ControllerApartment;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v9);
    v9.spController.ptr_ = ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v9.spController);
    v9.commandId = commandId;
    Windows::Internal::ComTaskPool::QueueTask__lambda_6c2381c8148a5bf607d7998e82322cb8___(v8, &v9);
    Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&v9.spController);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v9);
    Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&spController);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSwitchItem);
  }
}
