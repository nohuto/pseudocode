/*
 * XREFs of ?InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180042DE0
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18004B2B4 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@@Z @ 0x180041EC0 (-_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSi.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007BB70 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEA_ea_18007BB70.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::InitializePosition(
        CDesktopPositioner *this,
        IApplicationView *view,
        IUnknown *propertySetUnk)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  IWinRTApplicationView *ptr; // rbx
  HRESULT DetailsForActivation; // eax
  IApplicationView *v10; // rcx
  PositionerOptions v11; // r8d
  unsigned int v13; // edx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  PositionerPropertySetHelpers::ViewSizePreferences viewSizePreferences; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  PositionerPropertySetHelpers::ActivationPropertyFlags activationFlags; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+78h] [rbp+38h] BYREF

  v15 = -2LL;
  spWinRTView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWinRTView);
  v6 = view->QueryInterface(view, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&spWinRTView);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xD7u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v6);
    goto LABEL_7;
  }
  spApp.ptr_ = 0LL;
  ptr = spWinRTView.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  DetailsForActivation = ptr->GetApplication(ptr, &spApp.ptr_);
  v7 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    v13 = 218;
LABEL_12:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      DetailsForActivation);
    goto LABEL_6;
  }
  viewSizePreferences.sourceWindow = 0LL;
  viewSizePreferences.sourcePref = AVSP_DEFAULT;
  viewSizePreferences.targetPref = AVSP_DEFAULT;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           v10,
                           propertySetUnk,
                           &activationFlags,
                           &viewSizePreferences);
  v7 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    v13 = 222;
    goto LABEL_12;
  }
  DetailsForActivation = CDesktopPositioner::_RestorePosition(
                           (CDesktopPositioner *)((char *)this - 120),
                           view,
                           v11,
                           &viewSizePreferences);
  v7 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    v13 = 224;
    goto LABEL_12;
  }
  v7 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWinRTView);
  return v7;
}
