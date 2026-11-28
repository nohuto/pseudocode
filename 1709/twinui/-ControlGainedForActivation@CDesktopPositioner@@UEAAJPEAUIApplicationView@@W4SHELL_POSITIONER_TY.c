/*
 * XREFs of ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180042EE0
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18004B2B4 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180025724 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180025790 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180025790.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006041C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKin.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007BB70 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEA_ea_18007BB70.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsApplicationPeopleExperienceHost @ 0x1800928A8 (IsApplicationPeopleExperienceHost.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_ControlGainedHelper@CDesktopPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIAppLayout@@@Z @ 0x1803E47A0 (-_ControlGainedHelper@CDesktopPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::ControlGainedForActivation(
        CDesktopPositioner *this,
        IApplicationView *view,
        SHELL_POSITIONER_TYPE oldPositionerType,
        IUnknown *propertySetUnk)
{
  HRESULT DetailsForActivation; // eax
  wil::ReportingKind v8; // edx
  bool v9; // cl
  unsigned __int64 v10; // r8
  unsigned int v11; // ebx
  char ptr; // bl
  HRESULT v13; // eax
  unsigned int v14; // esi
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT v18; // eax
  ApplicationViewOperation *v19; // rbx
  unsigned int v20; // edi
  HRESULT v21; // eax
  __int64 v22; // rsi
  HWND ForegroundWindow; // rax
  HWND v24; // r14
  HWND Ancestor; // rbx
  HRESULT v26; // eax
  HRESULT v27; // eax
  int appAlreadyShowingInSwitchers; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> operation; // [rsp+28h] [rbp-28h] BYREF
  __int64 v30; // [rsp+30h] [rbp-20h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v30 = -2LL;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           (IApplicationView *)this,
                           propertySetUnk,
                           (PositionerPropertySetHelpers::ActivationPropertyFlags *)&operation,
                           0LL);
  v11 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xEBu,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      DetailsForActivation);
    return v11;
  }
  ptr = (char)operation.ptr_;
  if ( ((__int64)operation.ptr_ & 1) != 0 || ((__int64)operation.ptr_ & 4) != 0 )
    return 0LL;
  wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::ReportUsageToService(v9, v8, v10);
  spszAppId._pszStringData = 0LL;
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  v13 = view->GetAppUserModelId(view, (wchar_t **)&spszAppId);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xF7u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v13);
LABEL_16:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    return v14;
  }
  if ( IsApplicationPeopleExperienceHost(spszAppId._pszStringData) )
  {
    v14 = 0;
    goto LABEL_16;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  if ( oldPositionerType )
    CDesktopPositioner::_ControlGainedHelper((CDesktopPositioner *)((char *)this - 120), view, oldPositionerType, 0LL);
  v15 = view->GetShowInSwitchers(view, &appAlreadyShowingInSwitchers);
  v14 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x106u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v15);
    return v14;
  }
  if ( (ptr & 0x10) == 0 )
  {
    if ( (ptr & 2) == 0 )
    {
      v16 = view->SwitchTo(view);
      if ( v16 >= 0 )
        return 0LL;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x11Bu,
        "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        v16);
    }
    if ( !appAlreadyShowingInSwitchers )
    {
      v22 = -2LL;
      ForegroundWindow = GetForegroundWindow();
      v24 = ForegroundWindow;
      if ( ForegroundWindow )
      {
        Ancestor = GetAncestor(ForegroundWindow, 3u);
        if ( !Ancestor )
          Ancestor = v24;
        if ( (GetWindowLongPtrW(Ancestor, -20) & 8) == 0 )
          v22 = (__int64)Ancestor;
      }
      v26 = view->InsertAfterWindow(view, (HWND__ *)v22);
      if ( v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x13Eu,
          "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          v26);
      v27 = ((__int64 (__fastcall *)(IApplicationView *, __int64))view->SetCloak)(view, 1LL);
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x141u,
          "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          v27);
    }
    view->Flash(view);
    return 0LL;
  }
  if ( appAlreadyShowingInSwitchers )
    return 0LL;
  v18 = ((__int64 (__fastcall *)(IApplicationView *, __int64))view->SetCloak)(view, 1LL);
  if ( v18 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x10Fu, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v18);
  Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&operation);
  v19 = operation.ptr_;
  if ( operation.ptr_ )
  {
    operation.ptr_->m_arrangeState = ABVS_MINIMIZED;
    v21 = view->ApplyOperation(view, v19);
    v20 = v21;
    if ( v21 >= 0 )
    {
      operation.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release(v19);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x113u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v21);
  }
  else
  {
    v20 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x111u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      -2147024882);
  }
  if ( v19 )
  {
    operation.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release(v19);
  }
  return v20;
}
