/*
 * XREFs of ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x180300BC4
 * Callers:
 *     ?MoveItemToDesktop@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x180301440 (-MoveItemToDesktop@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z.c)
 * Callees:
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x1800D678C (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_220988e568c6579347aabaf530dd6256___ @ 0x180300CF8 (Windows--Internal--ComTaskPool--QueueTask__lambda_220988e568c6579347aabaf530dd6256___.c)
 *     _lambda_220988e568c6579347aabaf530dd6256_::__lambda_220988e568c6579347aabaf530dd6256_ @ 0x180300F60 (_lambda_220988e568c6579347aabaf530dd6256_--__lambda_220988e568c6579347aabaf530dd6256_.c)
 *     _lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_ @ 0x180302D18 (_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_--_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_.c)
 */

void __fastcall AsyncControllerHelpers::CallControllerAsync<ISwitchItemController,ISwitchItem,IVirtualDesktopItem>(
        const Microsoft::WRL::ComPtr<ISwitchItem> *spController,
        void (__fastcall *<spArgs_0>)(ISwitchItemController *this, ISwitchItem *, IVirtualDesktopItem *),
        Microsoft::WRL::ComPtr<ISwitchItem> <spArgs_1>,
        Microsoft::WRL::ComPtr<IVirtualDesktopItem> a4)
{
  ISwitchItemController *ptr; // rcx
  Windows::Internal::TaskApartment ControllerApartment; // ebx
  AsyncControllerHelpers::CallControllerAsync::__l5::<lambda_220988e568c6579347aabaf530dd6256> *v9; // rax
  ISwitchItem_vtbl *v10; // rcx
  void (__fastcall *pMethod)(ISwitchItemController *, ISwitchItem *, IVirtualDesktopItem *); // [rsp+30h] [rbp-38h] BYREF
  void (__fastcall *v12[5])(IVirtualDesktopItemController *, ISwitchItem *, IVirtualDesktopItem *); // [rsp+38h] [rbp-30h] BYREF

  ptr = (ISwitchItemController *)spController->ptr_;
  pMethod = (void (__fastcall *)(ISwitchItemController *, ISwitchItem *, IVirtualDesktopItem *)) Windows::Foundation::IPropertyValue::`vcall'{72,{flat}};
  if ( ptr )
  {
    ControllerApartment = (unsigned int)AsyncControllerHelpers::GetControllerApartment(ptr);
    lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_(
      v12,
      (const Microsoft::WRL::ComPtr<IVirtualDesktopItemController> *)&pMethod,
      spController,
      (const Microsoft::WRL::ComPtr<IVirtualDesktopItem> *)<spArgs_1>.ptr_);
    Windows::Internal::ComTaskPool::QueueTask__lambda_220988e568c6579347aabaf530dd6256___(ControllerApartment, v9);
    lambda_220988e568c6579347aabaf530dd6256_::__lambda_220988e568c6579347aabaf530dd6256_(v12);
  }
  v10 = <spArgs_1>.ptr_->__vftable;
  if ( <spArgs_1>.ptr_->__vftable )
  {
    <spArgs_1>.ptr_->__vftable = 0LL;
    (*((void (__fastcall **)(ISwitchItem_vtbl *, void (__fastcall *)(ISwitchItemController *, ISwitchItem *, IVirtualDesktopItem *)))v10->QueryInterface
     + 2))(
      v10,
      <spArgs_0>);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)a4.ptr_);
}
