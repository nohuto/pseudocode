/*
 * XREFs of ?OnContainerNavigate@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@I@Z @ 0x1803239E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D67AC (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AllUpViewController::OnContainerNavigate(
        AllUpViewController *this,
        IMultitaskingViewFrame *source,
        unsigned int navDir)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil>,1,0>_vtbl *v3; // rdi
  int v4; // ebx
  Microsoft::WRL::ComPtr<IAllUpViewHostInternal> host; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame> targetFrame; // [rsp+68h] [rbp+20h] BYREF

  v3 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewControllerBase,IVirtualDesktopItemController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemController,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemController,Microsoft::WRL::Details::Nil> >,0,1>::CMultitaskingViewControllerBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewController,IFrameInteractionEvents,ISwitchItemController,IDismissAnimationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewController,Microsoft::WRL::Details::InterfaceList<IFrameInteractionEvents,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFrameInteractionEvents,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil>,1,0>::IDismissAnimationController::IUnknown::__vftable;
  v4 = 0;
  host.ptr_ = 0LL;
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
    if ( (*((int (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil>,1,0>_vtbl *, GUID *, Microsoft::WRL::ComPtr<IAllUpViewHostInternal> *))v3->QueryInterface
          + 3))(
           v3,
           &GUID_24d6236f_83b7_4abc_b7a9_082c901b9839,
           &host) >= 0 )
    {
      host.ptr_->GetFrameForNavigate(host.ptr_, &targetFrame, source, navDir);
      LOBYTE(v4) = navDir != 5;
      targetFrame.ptr_->Navigate(targetFrame.ptr_, None, v4 + 7);
      targetFrame.ptr_->SetActive(targetFrame.ptr_);
      Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&targetFrame);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
}
