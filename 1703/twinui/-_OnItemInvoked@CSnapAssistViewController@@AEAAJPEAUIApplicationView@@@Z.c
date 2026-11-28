/*
 * XREFs of ?_OnItemInvoked@CSnapAssistViewController@@AEAAJPEAUIApplicationView@@@Z @ 0x180326000
 * Callers:
 *     ?InvokeSwitchItem@CSnapAssistViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x180325DE0 (-InvokeSwitchItem@CSnapAssistViewController@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18008AF10 (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18008AF4C (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIMultitaskingViewForegroundStaging@@@?$ComPtr@UIMultitaskingViewManagerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewForegroundStaging@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D3350 (--$As@UIMultitaskingViewForegroundStaging@@@-$ComPtr@UIMultitaskingViewManagerInternal@@@WRL@Mic.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___ @ 0x180325948 (Windows--Internal--ComTaskPool--QueueTask__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___.c)
 */

__int64 __fastcall CSnapAssistViewController::_OnItemInvoked(
        CSnapAssistViewController *this,
        IApplicationView *pAppView)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  HRESULT v5; // eax
  HRESULT v6; // ebx
  HRESULT v7; // eax
  unsigned int v8; // edx
  tagRECT rcSnapArea; // xmm0
  Windows::Internal::TaskApartment v10; // ecx
  IUnknown *arg2; // [rsp+20h] [rbp-38h] BYREF
  CSnapAssistViewController::_OnItemInvoked::__l25::<lambda_4cbcb513d02c9a43cc4d73be2ef8e78e> apartment; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+20h]
  MARSHAL_KIND arg3; // [rsp+80h] [rbp+28h] BYREF
  CMarshaledInterface spMarshalledSnapAssistCallback; // [rsp+88h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewForegroundStaging> staging; // [rsp+90h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+98h] [rbp+40h] BYREF

  this->_fInvokedItem = 1;
  spAppView.ptr_ = pAppView;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spAppView);
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spMarshalledSnapAssistCallback);
  arg2 = this->_spSnapAssistCallback.ptr_;
  arg3 = MK_STRONG;
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spMarshalledSnapAssistCallback);
  ptr = spMarshalledSnapAssistCallback._spMarshal.ptr_;
  if ( spMarshalledSnapAssistCallback._spMarshal.ptr_ )
  {
    spMarshalledSnapAssistCallback._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         &spMarshalledSnapAssistCallback._spMarshal.ptr_,
         &GUID_76d7759a_857c_46bd_ba0c_841904e0fc8d,
         &arg2,
         &arg3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    staging.ptr_ = 0LL;
    v7 = Microsoft::WRL::ComPtr<IMultitaskingViewManagerInternal>::As<IMultitaskingViewForegroundStaging>(
           &this->_spMTVManagerInternal,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewForegroundStaging> >)&staging);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v7 = staging.ptr_->MoveForegroundForPendingHostDismiss(staging.ptr_);
      v6 = v7;
      if ( v7 >= 0 )
      {
        rcSnapArea = (tagRECT)this->_rcSnapArea;
        apartment.spAppView.ptr_ = pAppView;
        apartment.rcSnapArea = rcSnapArea;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&apartment.spAppView);
        CMarshaledInterface::CMarshaledInterface(
          &apartment.spMarshalledSnapAssistCallback,
          &spMarshalledSnapAssistCallback);
        v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___(v10, &apartment);
        CMarshaledInterface::~CMarshaledInterface(&apartment.spMarshalledSnapAssistCallback);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&apartment.spAppView);
        if ( v6 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x70u,
            "shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp",
            v6);
        goto LABEL_12;
      }
      v8 = 104;
    }
    else
    {
      v8 = 103;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp",
      v7);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&staging);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x64u,
    "shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp",
    v5);
LABEL_13:
  CMarshaledInterface::~CMarshaledInterface(&spMarshalledSnapAssistCallback);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
  return (unsigned int)v6;
}
