/*
 * XREFs of ?DragSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@PEAUIExternalDragCallback@@@Z @ 0x1802FC6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ @ 0x1800DC2A8 (--1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_StartTabletModeWindowArrangement@CMultitaskingViewControllerBase@@IEAAJPEAUISwitchItem@@PEAUIExternalDragCallback@@@Z @ 0x1802FCF5C (-_StartTabletModeWindowArrangement@CMultitaskingViewControllerBase@@IEAAJPEAUISwitchItem@@PEAUIE.c)
 */

void __fastcall CMultitaskingViewControllerBase::DragSwitchItem(
        CMultitaskingViewControllerBase *this,
        ISwitchItem *pSwitchItem,
        IExternalDragCallback *pCallback)
{
  CMultitaskingViewControllerBase *v4; // rcx
  HRESULT started; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDismissAnimationController>_vtbl *v6; // rbx
  HRESULT v7; // eax
  CMultitaskingViewControllerBase *pController; // rax
  ISwitchItem *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IExternalDragHost> spDragHost; // [rsp+30h] [rbp+8h] BYREF
  CMultitaskingViewControllerBase::BatchDismissView batchDismiss; // [rsp+48h] [rbp+20h] BYREF

  v4 = (CMultitaskingViewControllerBase *)((char *)this - 16);
  batchDismiss._pController = v4;
  _InterlockedIncrement((volatile signed __int32 *)&v4->_cBatchDismiss);
  started = CMultitaskingViewControllerBase::_StartTabletModeWindowArrangement(v4, pSwitchItem, pCallback);
  if ( started >= 0 )
  {
    spDragHost.ptr_ = 0LL;
    v6 = this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewController,IFrameInteractionEvents,ISwitchItemController,IDismissAnimationController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IMultitaskingViewController,IFrameInteractionEvents,ISwitchItemController,IDismissAnimationController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFrameInteractionEvents,ISwitchItemController,IDismissAnimationController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISwitchItemController,IDismissAnimationController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDismissAnimationController>::IDismissAnimationController::IUnknown::__vftable;
    if ( v6 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDragHost);
      v7 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDismissAnimationController>_vtbl *, GUID *, Microsoft::WRL::ComPtr<IExternalDragHost> *))v6->QueryInterface
            + 3))(
             v6,
             &GUID_51575f72_33a0_4be2_b5ad_5ecac31260f4,
             &spDragHost);
      if ( v7 >= 0 )
      {
        spDragHost.ptr_->HideViewForDrag(spDragHost.ptr_);
        pController = batchDismiss._pController;
        *(_WORD *)&batchDismiss._pController->_pendingDismiss.dismiss = 0;
        ptr = pController->_pendingDismiss.spItemSwitchedTo.ptr_;
        pController->_pendingDismiss.spItemSwitchedTo.ptr_ = 0LL;
        if ( ptr )
          ptr->Release(ptr);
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
