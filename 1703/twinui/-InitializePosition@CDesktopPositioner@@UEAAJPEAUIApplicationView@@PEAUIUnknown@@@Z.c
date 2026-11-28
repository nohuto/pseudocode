/*
 * XREFs of ?InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800707F0
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18006C684 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180048D60 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@@Z @ 0x18006F4A8 (-_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSi.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::InitializePosition(
        CDesktopPositioner *this,
        IApplicationView *view,
        IUnknown *propertySetUnk)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT DetailsForActivation; // eax
  IApplicationView *v9; // rcx
  PositionerOptions v10; // r8d
  IImmersiveApplication *ptr; // rcx
  IWinRTApplicationView *v12; // rcx
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  PositionerPropertySetHelpers::ViewSizePreferences viewSizePreferences; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  PositionerPropertySetHelpers::ActivationPropertyFlags activationFlags; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+78h] [rbp+38h] BYREF

  v16 = -2LL;
  spWinRTView.ptr_ = 0LL;
  v6 = view->QueryInterface(view, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&spWinRTView);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xCCu,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v6);
    goto LABEL_8;
  }
  spApp.ptr_ = 0LL;
  DetailsForActivation = spWinRTView.ptr_->GetApplication(spWinRTView.ptr_, (IImmersiveApplication **)&spApp);
  v7 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    v14 = 207;
  }
  else
  {
    viewSizePreferences.sourceWindow = 0LL;
    viewSizePreferences.sourcePref = AVSP_DEFAULT;
    viewSizePreferences.targetPref = AVSP_DEFAULT;
    DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                             v9,
                             propertySetUnk,
                             &activationFlags,
                             &viewSizePreferences);
    v7 = DetailsForActivation;
    if ( DetailsForActivation < 0 )
    {
      v14 = 211;
    }
    else
    {
      DetailsForActivation = CDesktopPositioner::_RestorePosition(
                               (CDesktopPositioner *)((char *)this - 96),
                               view,
                               v10,
                               &viewSizePreferences);
      v7 = DetailsForActivation;
      if ( DetailsForActivation >= 0 )
      {
        v7 = 0;
        goto LABEL_6;
      }
      v14 = 213;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v14,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    DetailsForActivation);
LABEL_6:
  ptr = spApp.ptr_;
  if ( spApp.ptr_ )
  {
    spApp.ptr_ = 0LL;
    ptr->Release(ptr);
  }
LABEL_8:
  v12 = spWinRTView.ptr_;
  if ( spWinRTView.ptr_ )
  {
    spWinRTView.ptr_ = 0LL;
    v12->Release(v12);
  }
  return v7;
}
