/*
 * XREFs of ?DragSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@PEAUIExternalDragCallback@@@Z @ 0x1803290E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ @ 0x1800D493C (--1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_StartTabletModeWindowArrangement@CMultitaskingViewControllerBase@@IEAAJPEAUISwitchItem@@PEAUIExternalDragCallback@@@Z @ 0x1803299A8 (-_StartTabletModeWindowArrangement@CMultitaskingViewControllerBase@@IEAAJPEAUISwitchItem@@PEAUIE.c)
 */

void __fastcall CMultitaskingViewControllerBase::DragSwitchItem(
        CMultitaskingViewControllerBase *this,
        ISwitchItem *pSwitchItem,
        IExternalDragCallback *pCallback)
{
  CMultitaskingViewControllerBase *v4; // rcx
  HRESULT started; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil> >,1,0>_vtbl *v6; // rbx
  HRESULT v7; // eax
  CMultitaskingViewControllerBase *pController; // rcx
  ICallingProcessInfo *ptr; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v10; // [rsp+20h] [rbp-20h] BYREF
  __int16 v11; // [rsp+28h] [rbp-18h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v12; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<IExternalDragHost> spDragHost; // [rsp+50h] [rbp+10h] BYREF
  CMultitaskingViewControllerBase::BatchDismissView batchDismiss; // [rsp+68h] [rbp+28h] BYREF

  v4 = (CMultitaskingViewControllerBase *)((char *)this - 16);
  batchDismiss._pController = v4;
  _InterlockedIncrement((volatile signed __int32 *)&v4->_cBatchDismiss);
  started = CMultitaskingViewControllerBase::_StartTabletModeWindowArrangement(v4, pSwitchItem, pCallback);
  if ( started >= 0 )
  {
    spDragHost.ptr_ = 0LL;
    v6 = this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewController,IFrameInteractionEvents,ISwitchItemController,IDismissAnimationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewController,Microsoft::WRL::Details::InterfaceList<IFrameInteractionEvents,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFrameInteractionEvents,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil> >,1,0>::ISwitchItemController::IUnknown::__vftable;
    if ( v6 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDragHost);
      v7 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil> >,1,0>_vtbl *, GUID *, Microsoft::WRL::ComPtr<IExternalDragHost> *))v6->QueryInterface
            + 3))(
             v6,
             &GUID_51575f72_33a0_4be2_b5ad_5ecac31260f4,
             &spDragHost);
      if ( v7 >= 0 )
      {
        spDragHost.ptr_->HideViewForDrag(spDragHost.ptr_);
        pController = batchDismiss._pController;
        v11 = 0;
        v12.ptr_ = 0LL;
        *(_WORD *)&batchDismiss._pController->_pendingDismiss.dismiss = 0;
        ptr = (ICallingProcessInfo *)pController->_pendingDismiss.spItemSwitchedTo.ptr_;
        pController->_pendingDismiss.spItemSwitchedTo.ptr_ = 0LL;
        v10.ptr_ = ptr;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x9Fu,
          "shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp",
          v7);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDragHost);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x9Bu,
      "shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp",
      started);
  }
  CMultitaskingViewControllerBase::BatchDismissView::~BatchDismissView(&batchDismiss);
}
