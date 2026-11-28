/*
 * XREFs of ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x18025ADA8
 * Callers:
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z @ 0x180259FC0 (-OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z.c)
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x18025A170 (-OnInvoked@BadgeWindowController@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_aff36e1aab12392b96130f55af75d6fe__&___ptr64_ @ 0x180258BC8 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_aff36e1aab12392b96130f55af75d6fe__-___ptr64.c)
 *     _lambda_aff36e1aab12392b96130f55af75d6fe_::__lambda_aff36e1aab12392b96130f55af75d6fe_ @ 0x180258CC0 (_lambda_aff36e1aab12392b96130f55af75d6fe_--__lambda_aff36e1aab12392b96130f55af75d6fe_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBadgeWindowController@@U?$InterfaceList@UIBadgeWindowInteractionHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18025A8D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBadgeWindowController@@U-$InterfaceList@_ea_18025A8D0.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UISplashScreenTimer@@U?$InterfaceList@UISplashScreenTimerExtra@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802DF600 (-AddRef@-$RuntimeClass@U-$InterfaceList@UISplashScreenTimer@@U-$InterfaceList@UISplashScreenTime.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@UIRudeWindowManagerEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802DF994 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIFullScreenPositionerNotification@@U-$Interface.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=5
__int64 __fastcall BadgeWindowController::StartCollapseTimer(BadgeWindowController *this)
{
  IAppLayoutItem *ptr; // rdi
  IBadgeWindow *v3; // rbx
  DWORD TickCount; // r14d
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v5; // rax
  HRESULT v6; // ebx
  Microsoft::WRL::ComPtr<IBadgeWindow> badgeWindow; // [rsp+38h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v9; // [rsp+40h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<BadgeWindowController> refHolder; // [rsp+48h] [rbp-19h] BYREF
  BadgeWindowController::StartCollapseTimer::__l2::<lambda_aff36e1aab12392b96130f55af75d6fe> collapseLambda; // [rsp+50h] [rbp-11h] BYREF
  DWORD v12; // [rsp+80h] [rbp+1Fh]
  _BYTE badgePosition[24]; // [rsp+88h] [rbp+27h] OVERLAPPED BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  *(_QWORD *)badgePosition = -2LL;
  this->m_badgeWindow.ptr_->GetRect(this->m_badgeWindow.ptr_, (Geometry::CRect *)&badgePosition[8]);
  v9.ptr_ = (IAppLayoutItem *)this->m_badgeWindow.ptr_;
  ptr = v9.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
  collapseLambda.refHolder.ptr_ = this;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutItemBuilder,IAppLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
  badgeWindow.ptr_ = (IBadgeWindow *)this->m_targetView.ptr_;
  v3 = badgeWindow.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&badgeWindow);
  TickCount = GetTickCount();
  *(_QWORD *)&collapseLambda.badgePosition.left = this;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutItemBuilder,IAppLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
  *(_OWORD *)&collapseLambda.badgePosition.right = *(_OWORD *)&badgePosition[8];
  collapseLambda.targetView.ptr_ = (IApplicationView *)ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&collapseLambda.targetView);
  *(_QWORD *)&collapseLambda.timerId = v3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&collapseLambda.timerId);
  v12 = TickCount;
  LODWORD(v3) = this->m_taskContext;
  v5 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_aff36e1aab12392b96130f55af75d6fe______ptr64_(
         (Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)&refHolder,
         (BadgeWindowController::StartCollapseTimer::__l2::<lambda_aff36e1aab12392b96130f55af75d6fe> *)&collapseLambda.badgePosition);
  v6 = Windows::Internal::ComTaskPool::RunTask(
         Calling,
         (Windows::Internal::TaskOptions)258,
         (unsigned int)v3,
         0x1388u,
         v5->ptr_,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)&refHolder);
  if ( v6 >= 0 )
  {
    this->m_currentTimerId = TickCount;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x336u,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v6);
  }
  lambda_aff36e1aab12392b96130f55af75d6fe_::__lambda_aff36e1aab12392b96130f55af75d6fe_((__int64)&collapseLambda.badgePosition);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&badgeWindow);
  collapseLambda.refHolder.ptr_ = 0LL;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBadgeWindowController,Microsoft::WRL::Details::InterfaceList<IBadgeWindowInteractionHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v9);
  return (unsigned int)v6;
}
