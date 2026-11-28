/*
 * XREFs of ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180476AD8
 * Callers:
 *     ?TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180476FC8 (-TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewVisibilityService@@U?$InterfaceList@UIMultitaskingViewVisibilityServiceInternal@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18024D970 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIMultitaskingViewVisibilityService@@U-$InterfaceList@UI.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIMediaPlaybackDataSource@@U?$InterfaceList@UIObjectWithGITCookie@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18024E4F4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIMediaPlaybackDataSource@@U-$InterfaceList@UIOb.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x180269ABC (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b8b767a8561bf95b2631debeb74e357e___::CTaskWrapper__lambda_b8b767a8561bf95b2631debeb74e357e_____lambda_b8b767a8561bf95b2631debeb74e357e___ @ 0x180475238 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b8b767a8561bf95b2631debeb74e357e___--CTaskW.c)
 */

__int64 __fastcall TabletModeToast::ShowToast(TabletModeToast *this, _TABLETMODESTATE mode, _TMCTRIGGER trigger)
{
  int v4; // r10d
  int v5; // r11d
  unsigned int v6; // edi
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v8; // rax
  Windows::Internal::IComPoolTask *v9; // rax
  HRESULT v10; // ebx
  TabletModeToast *v12; // [rsp+30h] [rbp-28h] BYREF
  int v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+3Ch] [rbp-1Ch]
  Microsoft::WRL::ComPtr<TabletModeToast> v15; // [rsp+40h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v17; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<TabletModeToast> thisTabletModeToast; // [rsp+78h] [rbp+20h] BYREF

  this->m_mode = mode;
  thisTabletModeToast.ptr_ = this;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataSource,Microsoft::WRL::Details::InterfaceList<IObjectWithGITCookie,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IAppLayoutInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
  v12 = this;
  v13 = v4;
  v14 = v5;
  v15.ptr_ = this;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityService,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityServiceInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IAppLayoutInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
  v6 = g_callingContext;
  pTask = 0LL;
  v8 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x28uLL, &std::nothrow);
  if ( v8 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b8b767a8561bf95b2631debeb74e357e___::CTaskWrapper__lambda_b8b767a8561bf95b2631debeb74e357e_____lambda_b8b767a8561bf95b2631debeb74e357e___(
      v8,
      (__int64)&v12);
    pTask = v9;
  }
  v17.ptr_ = pTask;
  v10 = Windows::Internal::ComTaskPool::RunTask(Any, None, v6, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v15);
  if ( v10 >= 0 )
    v10 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xDDu,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v10);
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&thisTabletModeToast);
  return (unsigned int)v10;
}
