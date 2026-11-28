/*
 * XREFs of ?DragSwitchItem@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@PEAUIExternalDragCallback@@@Z @ 0x1803012B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x1800D678C (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7830 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_eb7347f801496dc1bb0f8fceb055189e___ @ 0x180300EE4 (Windows--Internal--ComTaskPool--QueueTask__lambda_eb7347f801496dc1bb0f8fceb055189e___.c)
 *     _lambda_eb7347f801496dc1bb0f8fceb055189e_::__lambda_eb7347f801496dc1bb0f8fceb055189e_ @ 0x180300F9C (_lambda_eb7347f801496dc1bb0f8fceb055189e_--__lambda_eb7347f801496dc1bb0f8fceb055189e_.c)
 */

void __fastcall CAsyncSwitchItemController::DragSwitchItem(
        CAsyncSwitchItemController *this,
        ISwitchItem *pSwitchItem,
        IExternalDragCallback *pCallback)
{
  ISwitchItemController *ptr; // rbx
  Windows::Internal::TaskApartment ControllerApartment; // eax
  Windows::Internal::TaskApartment v8; // esi
  CAsyncSwitchItemController::DragSwitchItem::__l5::<lambda_eb7347f801496dc1bb0f8fceb055189e> v9; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IExternalDragCallback> spCallback; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItemController> spController; // [rsp+78h] [rbp+38h] BYREF

  ptr = this->_spController.ptr_;
  if ( ptr )
  {
    spController.ptr_ = this->_spController.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spController);
    if ( pSwitchItem )
      pSwitchItem->AddRef(pSwitchItem);
    spCallback.ptr_ = pCallback;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spCallback);
    ControllerApartment = (unsigned int)AsyncControllerHelpers::GetControllerApartment(this->_spController.ptr_);
    v9.spController.ptr_ = ptr;
    v8 = ControllerApartment;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v9);
    v9.spSwitchItem.ptr_ = pSwitchItem;
    if ( pSwitchItem )
      pSwitchItem->AddRef(pSwitchItem);
    v9.spCallback.ptr_ = pCallback;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v9.spCallback);
    Windows::Internal::ComTaskPool::QueueTask__lambda_eb7347f801496dc1bb0f8fceb055189e___(v8, &v9);
    lambda_eb7347f801496dc1bb0f8fceb055189e_::__lambda_eb7347f801496dc1bb0f8fceb055189e_((__int64)&v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
    if ( pSwitchItem )
      pSwitchItem->Release(pSwitchItem);
    Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&spController);
  }
}
