/*
 * XREFs of ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x180331760
 * Callers:
 *     ?v_OnDrop@CVirtualDesktopNewElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180332580 (-v_OnDrop@CVirtualDesktopNewElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingVi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x1800D67E8 (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1bb5c809400d34200ff171f4c98553f1___ @ 0x180331814 (Windows--Internal--ComTaskPool--QueueTask__lambda_1bb5c809400d34200ff171f4c98553f1___.c)
 */

void __fastcall AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,ISwitchItem>(
        Microsoft::WRL::ComPtr<IVirtualDesktopItemController> *spController,
        void (__fastcall *<spArgs_0>)(IVirtualDesktopItemController *this, ISwitchItem *),
        Microsoft::WRL::ComPtr<ISwitchItem> a3)
{
  IVirtualDesktopItemController *ptr; // rcx
  Windows::Internal::TaskApartment ControllerApartment; // ebx
  AsyncControllerHelpers::CallControllerAsync::__l5::<lambda_1bb5c809400d34200ff171f4c98553f1> lambda; // [rsp+20h] [rbp-28h] BYREF

  ptr = spController->ptr_;
  if ( ptr )
  {
    ControllerApartment = (unsigned int)AsyncControllerHelpers::GetControllerApartment(ptr);
    lambda.spController = (Microsoft::WRL::ComPtr<IVirtualDesktopItemController>)spController->ptr_;
    lambda.pMethod = (void (__fastcall *)(IVirtualDesktopItemController *, ISwitchItem *)) IVirtualDesktopNotification::`vcall'{64,{flat}};
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&lambda.spController);
    lambda.<spArgs_0>.ptr_ = (ISwitchItem *)a3.ptr_->__vftable;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&lambda.<spArgs_0>);
    Windows::Internal::ComTaskPool::QueueTask__lambda_1bb5c809400d34200ff171f4c98553f1___(ControllerApartment, &lambda);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&lambda.<spArgs_0>);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lambda.spController);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)a3.ptr_);
}
