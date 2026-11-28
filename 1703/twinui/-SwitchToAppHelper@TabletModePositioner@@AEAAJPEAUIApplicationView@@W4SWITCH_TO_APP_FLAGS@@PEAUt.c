/*
 * XREFs of ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z @ 0x18045CE04
 * Callers:
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1804567F0 (-ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 *     ?ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180456D10 (-ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_.c)
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z @ 0x180457848 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z.c)
 *     ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180458DF0 (-InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x18045E030 (-ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Tab.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x180245B64 (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x180455ADC (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804589E8 (-InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?IsPlaceModeEnabled@@YA_NXZ @ 0x1804AE658 (-IsPlaceModeEnabled@@YA_NXZ.c)
 */

__int64 __fastcall TabletModePositioner::SwitchToAppHelper(
        TabletModePositioner *this,
        IApplicationView *view,
        SWITCH_TO_APP_FLAGS flags,
        tagRECT *sourceArea,
        IUnknown *invokedPlaceMode)
{
  IUnknown *v5; // rbx
  SWITCH_TO_APP_FLAGS v7; // edi
  int Service; // eax
  unsigned int v11; // edi
  unsigned int v12; // edx
  ITransitionCoordinator *ptr; // rcx
  IUnknown *v15; // rcx
  HRESULT IsLauncherVisibleOnMonitor; // eax
  HRESULT v17; // eax
  unsigned int v18; // ebx
  unsigned int v19; // edx
  HRESULT inited; // eax
  unsigned int v21; // edx
  Microsoft::WRL::ComPtr<IAppSwitchOperation> layoutOp; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  bool pfVisibleOnMonitor; // [rsp+70h] [rbp+30h] BYREF

  v5 = invokedPlaceMode;
  v7 = flags;
  if ( invokedPlaceMode )
    LOBYTE(invokedPlaceMode->__vftable) = 0;
  if ( (flags & 4) == 0
    && IsPlaceModeEnabled()
    && this->m_appLayout.ptr_->GetItemCountOfType(this->m_appLayout.ptr_, ALIT_APP) > 1 )
  {
    invokedPlaceMode = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&invokedPlaceMode);
    Service = IUnknown_QueryService(
                this->_spunkSite.ptr_,
                &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
                &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
                (void **)&invokedPlaceMode);
    v11 = Service;
    if ( Service < 0 )
    {
      v12 = 2409;
LABEL_10:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        Service);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&invokedPlaceMode);
      return v11;
    }
    Service = ((__int64 (__fastcall *)(IUnknown *, IApplicationView *, IAppLayout *, tagRECT *))invokedPlaceMode->__vftable[2].AddRef)(
                invokedPlaceMode,
                view,
                this->m_appLayout.ptr_,
                sourceArea);
    v11 = Service;
    if ( Service < 0 )
    {
      v12 = 2410;
      goto LABEL_10;
    }
    if ( v5 )
      LOBYTE(v5->__vftable) = 1;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&invokedPlaceMode);
    return 0LL;
  }
  if ( IsPPIEdition() )
  {
    invokedPlaceMode = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&invokedPlaceMode);
    inited = TabletModePositioner::InitLayoutOperationHelper(
               this,
               &CLSID_PPILayoutOperation,
               &GUID_5ad5b03b_637b_436d_9dcd_b3ef85f3769a,
               (void **)&invokedPlaceMode);
    v18 = inited;
    if ( inited >= 0 )
    {
      inited = ((__int64 (__fastcall *)(IUnknown *, IApplicationView *, _QWORD))invokedPlaceMode->__vftable[1].Release)(
                 invokedPlaceMode,
                 view,
                 (unsigned int)v7);
      v18 = inited;
      if ( inited >= 0 )
      {
        inited = TabletModePositioner::ApplyLayoutOperationHelper(this, invokedPlaceMode);
        v18 = inited;
        if ( inited >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&invokedPlaceMode);
          return 0LL;
        }
        v21 = 2443;
      }
      else
      {
        v21 = 2442;
      }
    }
    else
    {
      v21 = 2441;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v21,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      inited);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&invokedPlaceMode);
    return v18;
  }
  ptr = this->m_transitionCoordinator.ptr_;
  LODWORD(invokedPlaceMode) = 0;
  ptr->IsWaitingOnIncomingTransition(ptr, (int *)&invokedPlaceMode);
  v15 = this->_spunkSite.ptr_;
  pfVisibleOnMonitor = 0;
  IsLauncherVisibleOnMonitor = ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(v15, 0LL, &pfVisibleOnMonitor);
  if ( IsLauncherVisibleOnMonitor < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xA9Du,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      IsLauncherVisibleOnMonitor);
  if ( pfVisibleOnMonitor )
  {
    v7 |= 0x18u;
  }
  else if ( (_DWORD)invokedPlaceMode )
  {
    v7 |= 8u;
  }
  layoutOp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
  v17 = TabletModePositioner::InitLayoutOperationHelper(
          this,
          &CLSID_AppSwitchOperation,
          &GUID_b3b709e2_bf68_4d75_b725_6b7d34fa01d3,
          (void **)&layoutOp.ptr_);
  v18 = v17;
  if ( v17 < 0 )
  {
    v19 = 2432;
LABEL_27:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
    return v18;
  }
  v17 = layoutOp.ptr_->SwitchToApp(layoutOp.ptr_, view, v7);
  v18 = v17;
  if ( v17 < 0 )
  {
    v19 = 2433;
    goto LABEL_27;
  }
  v17 = TabletModePositioner::ApplyLayoutOperationHelper(this, layoutOp.ptr_);
  v18 = v17;
  if ( v17 < 0 )
  {
    v19 = 2434;
    goto LABEL_27;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
  return 0LL;
}
