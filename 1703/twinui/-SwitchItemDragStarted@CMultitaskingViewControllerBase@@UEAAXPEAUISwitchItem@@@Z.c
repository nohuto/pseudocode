/*
 * XREFs of ?SwitchItemDragStarted@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x180329870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewControllerBase::SwitchItemDragStarted(
        CMultitaskingViewControllerBase *this,
        ISwitchItem *pSwitchItem)
{
  char v4; // al
  ISwitchItemInternal *ptr; // rbx
  IApplicationViewSwitcher *v6; // rsi
  const _GUID *const *v7; // rax
  Microsoft::WRL::ComPtr<ISwitchItemInternal> spSwitchItemInternal; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = ((__int64 (__fastcall *)(CMultitaskingViewControllerBase *))this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewController,IFrameInteractionEvents,ISwitchItemController,IDismissAnimationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewController,Microsoft::WRL::Details::InterfaceList<IFrameInteractionEvents,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil> > > >,1,0>::IMultitaskingViewController::IUnknown::__vftable[1].QueryInterface)(this);
  if ( this->_spViewSwitcher.ptr_ )
  {
    if ( (v4 & 2) != 0 )
    {
      spSwitchItemInternal.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItemInternal);
      pSwitchItem->QueryInterface(
        pSwitchItem,
        &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
        (void **)&spSwitchItemInternal);
      ptr = spSwitchItemInternal.ptr_;
      v6 = this->_spViewSwitcher.ptr_;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&this->_spAppCrusher);
      v7 = (const _GUID *const *)ptr->GetApplicationView(ptr, (Microsoft::WRL::ComPtr<IApplicationView> *)&v9);
      v6->__vftable[1].QueryInterface(v6, *v7, (void **)&this->_spAppCrusher.ptr_);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItemInternal);
    }
  }
}
