/*
 * XREFs of ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x180304F70
 * Callers:
 *     ?v_OnDrop@CVirtualDesktopNewElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180305F80 (-v_OnDrop@CVirtualDesktopNewElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingVi.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x1800D678C (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1bb5c809400d34200ff171f4c98553f1___ @ 0x180305054 (Windows--Internal--ComTaskPool--QueueTask__lambda_1bb5c809400d34200ff171f4c98553f1___.c)
 */

void __fastcall AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,ISwitchItem>(
        Microsoft::WRL::ComPtr<IVirtualDesktopItemController> *spController,
        void (__fastcall *<spArgs_0>)(IVirtualDesktopItemController *this, ISwitchItem *),
        Microsoft::WRL::ComPtr<ISwitchItem> a3)
{
  IVirtualDesktopItemController *ptr; // rcx
  Windows::Internal::TaskApartment ControllerApartment; // esi
  ISwitchItem *v7; // rcx
  ISwitchItem *v8; // rcx
  ISwitchItem_vtbl *v9; // rax
  ISwitchItem_vtbl *v10; // rcx
  AsyncControllerHelpers::CallControllerAsync::__l5::<lambda_1bb5c809400d34200ff171f4c98553f1> lambda; // [rsp+20h] [rbp-28h] BYREF

  ptr = spController->ptr_;
  if ( ptr )
  {
    ControllerApartment = (unsigned int)AsyncControllerHelpers::GetControllerApartment(ptr);
    lambda.spController = (Microsoft::WRL::ComPtr<IVirtualDesktopItemController>)spController->ptr_;
    lambda.pMethod = (void (__fastcall *)(IVirtualDesktopItemController *, ISwitchItem *)) IVirtualDesktopNotification::`vcall'{64,{flat}};
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&lambda.spController);
    v7 = (ISwitchItem *)a3.ptr_->__vftable;
    lambda.<spArgs_0>.ptr_ = v7;
    if ( v7 )
      v7->AddRef(v7);
    Windows::Internal::ComTaskPool::QueueTask__lambda_1bb5c809400d34200ff171f4c98553f1___(ControllerApartment, &lambda);
    v8 = lambda.<spArgs_0>.ptr_;
    if ( lambda.<spArgs_0>.ptr_ )
    {
      v9 = lambda.<spArgs_0>.ptr_->__vftable;
      lambda.<spArgs_0>.ptr_ = 0LL;
      v9->Release(v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lambda.spController);
  }
  v10 = a3.ptr_->__vftable;
  if ( a3.ptr_->__vftable )
  {
    a3.ptr_->__vftable = 0LL;
    (*((void (__fastcall **)(ISwitchItem_vtbl *, _QWORD))v10->QueryInterface + 2))(v10, <spArgs_0>);
  }
}
