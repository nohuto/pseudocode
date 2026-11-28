/*
 * XREFs of ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1801E46A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007BB70 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEA_ea_18007BB70.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18007DABC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DABC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800DF4A8 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x1801E1A84 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1801E48EC (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x1801E5BA8 (-GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Colle.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ControlGainedForActivation(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        SHELL_POSITIONER_TYPE oldPositionerType,
        IUnknown *propertySetUnk)
{
  HRESULT DetailsForActivation; // ebx
  unsigned int v8; // edx
  HRESULT v10; // eax
  unsigned int v11; // edx
  HWND ForegroundWindow; // rax
  HWND Ancestor; // rbx
  HRESULT v14; // eax
  HRESULT v15; // eax
  HRESULT v16; // edx
  int appAlreadyShowingInSwitchers; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+28h] [rbp-D8h] BYREF
  HWND__ *sourceWindow[2]; // [rsp+30h] [rbp-D0h] BYREF
  OverlayModeTelemetry::EnterCompactOverlayModeForView activity; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  sourceWindow[1] = (HWND__ *)-2LL;
  if ( oldPositionerType == SPT_COMPACTOVERLAY
    || (DetailsForActivation = CompactOverlayPositioner::ControlGainedHelper(
                                 (CompactOverlayPositioner *)((char *)this - 96),
                                 view),
        DetailsForActivation >= 0) )
  {
    DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                             (IApplicationView *)this,
                             propertySetUnk,
                             (PositionerPropertySetHelpers::ActivationPropertyFlags *)&appAlreadyShowingInSwitchers,
                             0LL);
    if ( DetailsForActivation < 0 )
    {
      v8 = 651;
      goto LABEL_4;
    }
    if ( (appAlreadyShowingInSwitchers & 1) != 0 || (appAlreadyShowingInSwitchers & 4) != 0 )
      return 0LL;
    propertySet.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySet);
    v10 = propertySetUnk->QueryInterface(
            propertySetUnk,
            &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
            (void **)&propertySet);
    DetailsForActivation = v10;
    if ( v10 < 0 )
    {
      v11 = 656;
LABEL_18:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v10);
LABEL_25:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySet);
      return (unsigned int)DetailsForActivation;
    }
    if ( ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
           propertySet.ptr_,
           (APPLICATION_VIEW_SIZE_PREFERENCE *)&appAlreadyShowingInSwitchers,
           sourceWindow) >= 0 )
    {
      ForegroundWindow = GetForegroundWindow();
      Ancestor = GetAncestor(ForegroundWindow, 3u);
      if ( GetAncestor(sourceWindow[0], 3u) == Ancestor )
      {
        v14 = view->SwitchTo(view);
        if ( v14 >= 0 )
          goto LABEL_22;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x297u,
          "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v14);
      }
    }
    v10 = view->GetShowInSwitchers(view, &appAlreadyShowingInSwitchers);
    DetailsForActivation = v10;
    if ( v10 < 0 )
    {
      v11 = 666;
      goto LABEL_18;
    }
    if ( !appAlreadyShowingInSwitchers )
    {
      v15 = ((__int64 (__fastcall *)(IApplicationView *, __int64))view->SetCloak)(view, 1LL);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x29Du,
          "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v15);
    }
LABEL_22:
    if ( this->m_compactOverlayWindows._Myhead->_Next == (std::_List_node<ViewHWNDPair,void *> *)1 )
    {
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        &activity,
        (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayPositionerTest>,
        this->m_compactOverlayWindows._Myhead->_Next == (std::_List_node<ViewHWNDPair,void *> *)1);
      activity.__vftable = (OverlayModeTelemetry::EnterCompactOverlayModeForView_vtbl *)OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        v16);
      OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(&activity);
    }
    DetailsForActivation = 0;
    goto LABEL_25;
  }
  v8 = 645;
LABEL_4:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    DetailsForActivation);
  return (unsigned int)DetailsForActivation;
}
