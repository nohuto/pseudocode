/*
 * XREFs of ??$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUIVirtualDesktopItem@@@ZV?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x180302984
 * Callers:
 *     ?Select@CVirtualDesktopItemElement@@UEAAJXZ @ 0x180303D90 (-Select@CVirtualDesktopItemElement@@UEAAJXZ.c)
 *     ?_Close@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180303F80 (-_Close@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?v_InvokeElement@CVirtualDesktopItemElement@@MEAA_NXZ @ 0x1803049A0 (-v_InvokeElement@CVirtualDesktopItemElement@@MEAA_NXZ.c)
 *     ?v_PreHover@CVirtualDesktopItemElement@@MEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180304E20 (-v_PreHover@CVirtualDesktopItemElement@@MEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x1800D678C (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7cbbfb4ffa6cd2a02d375391e106409b___ @ 0x180302C20 (Windows--Internal--ComTaskPool--QueueTask__lambda_7cbbfb4ffa6cd2a02d375391e106409b___.c)
 */

void __fastcall AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,IVirtualDesktopItem>(
        Microsoft::WRL::ComPtr<IVirtualDesktopItemController> *spController,
        void (__fastcall *pMethod)(IVirtualDesktopItemController *this, IVirtualDesktopItem *),
        Microsoft::WRL::ComPtr<IVirtualDesktopItem> <spArgs_0>)
{
  IVirtualDesktopItemController *ptr; // rcx
  Windows::Internal::TaskApartment ControllerApartment; // ebx
  AsyncControllerHelpers::CallControllerAsync::__l5::<lambda_7cbbfb4ffa6cd2a02d375391e106409b> lambda; // [rsp+20h] [rbp-28h] BYREF

  ptr = spController->ptr_;
  if ( ptr )
  {
    ControllerApartment = (unsigned int)AsyncControllerHelpers::GetControllerApartment(ptr);
    lambda.spController = (Microsoft::WRL::ComPtr<IVirtualDesktopItemController>)spController->ptr_;
    lambda.pMethod = pMethod;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&lambda.spController);
    lambda.<spArgs_0>.ptr_ = (IVirtualDesktopItem *)<spArgs_0>.ptr_->__vftable;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&lambda.<spArgs_0>);
    Windows::Internal::ComTaskPool::QueueTask__lambda_7cbbfb4ffa6cd2a02d375391e106409b___(ControllerApartment, &lambda);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lambda.<spArgs_0>);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lambda.spController);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)<spArgs_0>.ptr_);
}
