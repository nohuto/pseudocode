/*
 * XREFs of ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x180300B04
 * Callers:
 *     ?CloseSwitchItem@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z @ 0x180301180 (-CloseSwitchItem@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?InvokeSwitchItem@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z @ 0x1803013C0 (-InvokeSwitchItem@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?MoveItemToNewDesktop@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z @ 0x1803014A0 (-MoveItemToNewDesktop@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?SwitchItemDragStarted@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z @ 0x1803015A0 (-SwitchItemDragStarted@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x1800D678C (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7830 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_56bf2cf466c511de0a79be2a3ec217ef___ @ 0x180300DEC (Windows--Internal--ComTaskPool--QueueTask__lambda_56bf2cf466c511de0a79be2a3ec217ef___.c)
 */

void __fastcall AsyncControllerHelpers::CallControllerAsync<ISwitchItemController,ISwitchItem>(
        Microsoft::WRL::ComPtr<ISwitchItemController> *spController,
        void (__fastcall *pMethod)(ISwitchItemController *this, ISwitchItem *),
        Microsoft::WRL::ComPtr<ISwitchItem> <spArgs_0>)
{
  ISwitchItemController *ptr; // rcx
  Windows::Internal::TaskApartment ControllerApartment; // ebp
  ISwitchItem *v8; // rcx
  ISwitchItem *v9; // rcx
  ISwitchItem_vtbl *v10; // rax
  ISwitchItem_vtbl *v11; // rcx
  AsyncControllerHelpers::CallControllerAsync::__l5::<lambda_56bf2cf466c511de0a79be2a3ec217ef> lambda; // [rsp+20h] [rbp-28h] BYREF

  ptr = spController->ptr_;
  if ( ptr )
  {
    ControllerApartment = (unsigned int)AsyncControllerHelpers::GetControllerApartment(ptr);
    lambda.spController = (Microsoft::WRL::ComPtr<ISwitchItemController>)spController->ptr_;
    lambda.pMethod = pMethod;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&lambda.spController);
    v8 = (ISwitchItem *)<spArgs_0>.ptr_->__vftable;
    lambda.<spArgs_0>.ptr_ = v8;
    if ( v8 )
      v8->AddRef(v8);
    Windows::Internal::ComTaskPool::QueueTask__lambda_56bf2cf466c511de0a79be2a3ec217ef___(ControllerApartment, &lambda);
    v9 = lambda.<spArgs_0>.ptr_;
    if ( lambda.<spArgs_0>.ptr_ )
    {
      v10 = lambda.<spArgs_0>.ptr_->__vftable;
      lambda.<spArgs_0>.ptr_ = 0LL;
      v10->Release(v9);
    }
    Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&lambda.spController);
  }
  v11 = <spArgs_0>.ptr_->__vftable;
  if ( <spArgs_0>.ptr_->__vftable )
  {
    <spArgs_0>.ptr_->__vftable = 0LL;
    (*((void (__fastcall **)(ISwitchItem_vtbl *))v11->QueryInterface + 2))(v11);
  }
}
