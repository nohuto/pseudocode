/*
 * XREFs of ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180202F30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180048D60 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x1800491D8 (-GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Colle.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D1E98 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x180200260 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x180203160 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?TransferToCurrentThread@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA?AV12@XZ @ 0x1802056BC (-TransferToCurrentThread@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA-AV12@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ControlGainedForActivation(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        SHELL_POSITIONER_TYPE oldPositionerType,
        IUnknown *propertySetUnk)
{
  IApplicationView *v7; // rcx
  HRESULT DetailsForActivation; // ebx
  unsigned int v9; // edx
  HRESULT v11; // eax
  unsigned int v12; // edx
  HWND ForegroundWindow; // rax
  HWND Ancestor; // rbx
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT v17; // edx
  int appAlreadyShowingInSwitchers; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+28h] [rbp-D8h] BYREF
  HWND__ *sourceWindow[2]; // [rsp+30h] [rbp-D0h] BYREF
  OverlayModeTelemetry::EnterCompactOverlayModeForView activity; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  sourceWindow[1] = (HWND__ *)-2LL;
  DetailsForActivation = CompactOverlayPositioner::ControlGainedHelper(
                           (CompactOverlayPositioner *)((char *)this - 72),
                           view,
                           oldPositionerType != SPT_COMPACTOVERLAY);
  if ( DetailsForActivation >= 0 )
  {
    DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                             v7,
                             propertySetUnk,
                             (PositionerPropertySetHelpers::ActivationPropertyFlags *)&appAlreadyShowingInSwitchers,
                             0LL);
    if ( DetailsForActivation < 0 )
    {
      v9 = 599;
      goto LABEL_3;
    }
    if ( (appAlreadyShowingInSwitchers & 1) != 0 || (appAlreadyShowingInSwitchers & 4) != 0 )
      return 0LL;
    propertySet.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySet);
    v11 = propertySetUnk->QueryInterface(
            propertySetUnk,
            &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
            (void **)&propertySet);
    DetailsForActivation = v11;
    if ( v11 < 0 )
    {
      v12 = 604;
LABEL_17:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v11);
LABEL_24:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySet);
      return (unsigned int)DetailsForActivation;
    }
    if ( (int)ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
                propertySet.ptr_,
                (APPLICATION_VIEW_SIZE_PREFERENCE *)&appAlreadyShowingInSwitchers,
                sourceWindow) >= 0 )
    {
      ForegroundWindow = GetForegroundWindow();
      Ancestor = GetAncestor(ForegroundWindow, 3u);
      if ( GetAncestor(sourceWindow[0], 3u) == Ancestor )
      {
        v15 = view->SwitchTo(view);
        if ( v15 >= 0 )
          goto LABEL_21;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x263u,
          "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v15);
      }
    }
    v11 = view->GetShowInSwitchers(view, &appAlreadyShowingInSwitchers);
    DetailsForActivation = v11;
    if ( v11 < 0 )
    {
      v12 = 614;
      goto LABEL_17;
    }
    if ( !appAlreadyShowingInSwitchers )
    {
      v16 = ((__int64 (__fastcall *)(IApplicationView *, __int64))view->SetCloak)(view, 1LL);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x269u,
          "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v16);
    }
LABEL_21:
    if ( **(_DWORD **)&this->m_noMonitors == 1 )
    {
      OverlayModeTelemetry::EnterCompactOverlayModeForView::TransferToCurrentThread(
        (OverlayModeTelemetry::EnterCompactOverlayModeForView *)&this->m_viewCollection,
        &activity);
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        v17);
      OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(&activity);
    }
    DetailsForActivation = 0;
    goto LABEL_24;
  }
  v9 = 594;
LABEL_3:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    DetailsForActivation);
  return (unsigned int)DetailsForActivation;
}
