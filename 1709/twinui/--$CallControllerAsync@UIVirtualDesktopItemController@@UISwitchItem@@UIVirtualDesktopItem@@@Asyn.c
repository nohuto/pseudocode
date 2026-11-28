/*
 * XREFs of ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x1803028E4
 * Callers:
 *     ?v_OnDrop@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180304D20 (-v_OnDrop@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingV.c)
 * Callees:
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x1800D678C (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9a7ab658d1a3926fc9ed63a06dc2f264___ @ 0x180302C9C (Windows--Internal--ComTaskPool--QueueTask__lambda_9a7ab658d1a3926fc9ed63a06dc2f264___.c)
 *     _lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_ @ 0x180302D18 (_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_--_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_.c)
 *     _lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::__lambda_9a7ab658d1a3926fc9ed63a06dc2f264_ @ 0x180302D78 (_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_--__lambda_9a7ab658d1a3926fc9ed63a06dc2f264_.c)
 */

void __fastcall AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,ISwitchItem,IVirtualDesktopItem>(
        const Microsoft::WRL::ComPtr<ISwitchItem> *spController,
        void (__fastcall *<spArgs_0>)(IVirtualDesktopItemController *this, ISwitchItem *, IVirtualDesktopItem *),
        Microsoft::WRL::ComPtr<ISwitchItem> <spArgs_1>,
        Microsoft::WRL::ComPtr<IVirtualDesktopItem> a4)
{
  IVirtualDesktopItemController *ptr; // rcx
  Windows::Internal::TaskApartment ControllerApartment; // ebx
  AsyncControllerHelpers::CallControllerAsync::__l5::<lambda_9a7ab658d1a3926fc9ed63a06dc2f264> *v9; // rax
  ISwitchItem_vtbl *v10; // rcx
  void (__fastcall *pMethod)(IVirtualDesktopItemController *, ISwitchItem *, IVirtualDesktopItem *); // [rsp+30h] [rbp-38h] BYREF
  void (__fastcall *v12[5])(IVirtualDesktopItemController *, ISwitchItem *, IVirtualDesktopItem *); // [rsp+38h] [rbp-30h] BYREF

  ptr = (IVirtualDesktopItemController *)spController->ptr_;
  pMethod = (void (__fastcall *)(IVirtualDesktopItemController *, ISwitchItem *, IVirtualDesktopItem *)) IVirtualDesktopNotification::`vcall'{56,{flat}};
  if ( ptr )
  {
    ControllerApartment = (unsigned int)AsyncControllerHelpers::GetControllerApartment(ptr);
    lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_(
      v12,
      (const Microsoft::WRL::ComPtr<IVirtualDesktopItemController> *)&pMethod,
      spController,
      (const Microsoft::WRL::ComPtr<IVirtualDesktopItem> *)<spArgs_1>.ptr_);
    Windows::Internal::ComTaskPool::QueueTask__lambda_9a7ab658d1a3926fc9ed63a06dc2f264___(ControllerApartment, v9);
    lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::__lambda_9a7ab658d1a3926fc9ed63a06dc2f264_(v12);
  }
  v10 = <spArgs_1>.ptr_->__vftable;
  if ( <spArgs_1>.ptr_->__vftable )
  {
    <spArgs_1>.ptr_->__vftable = 0LL;
    (*((void (__fastcall **)(ISwitchItem_vtbl *, void (__fastcall *)(IVirtualDesktopItemController *, ISwitchItem *, IVirtualDesktopItem *)))v10->QueryInterface
     + 2))(
      v10,
      <spArgs_0>);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)a4.ptr_);
}
