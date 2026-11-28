/*
 * XREFs of ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18041E590
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180009B2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007BB70 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEA_ea_18007BB70.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x18041B060 (-AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_P.c)
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation@@@Z @ 0x18041CB3C (-CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation.c)
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z @ 0x180422844 (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUt.c)
 *     ?IsPeopleExperienceHostView@@YA_NPEAUIApplicationView@@@Z @ 0x1804AEAA4 (-IsPeopleExperienceHostView@@YA_NPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::InitializePosition(
        TabletModePositioner *this,
        IApplicationView *view,
        IUnknown *propertySetUnk)
{
  IApplicationView *v6; // rcx
  HRESULT DetailsForActivation; // eax
  unsigned int v8; // ebx
  HRESULT inited; // eax
  unsigned int v11; // edi
  unsigned int v12; // edx
  IApplicationView *ptr; // rbx
  HWND__ *sourceWindow; // rdi
  __int64 v15; // rbx
  HRESULT v16; // eax
  unsigned int v17; // edx
  PositionerPropertySetHelpers::ViewSizePreferences viewSizePreferences; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationView> sourceView; // [rsp+78h] [rbp+38h] BYREF

  if ( IsPeopleExperienceHostView(view) )
    return 0LL;
  viewSizePreferences.sourceWindow = 0LL;
  viewSizePreferences.sourcePref = AVSP_DEFAULT;
  viewSizePreferences.targetPref = AVSP_DEFAULT;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           v6,
                           propertySetUnk,
                           (PositionerPropertySetHelpers::ActivationPropertyFlags *)&sourceView,
                           &viewSizePreferences);
  v8 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x258u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      DetailsForActivation);
    return v8;
  }
  if ( ((__int64)sourceView.ptr_ & 3) != 0 )
  {
    sourceView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourceView);
    inited = TabletModePositioner::CreateAndInitApplicationViewOperation((Microsoft::WRL::FtmBase **)&sourceView);
    v11 = inited;
    if ( inited < 0 )
    {
      v12 = 608;
LABEL_14:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        inited);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourceView);
      return v11;
    }
    ptr = sourceView.ptr_;
    inited = ((__int64 (__fastcall *)(IApplicationView *, __int64))sourceView.ptr_->SetFocus)(sourceView.ptr_, 3LL);
    v11 = inited;
    if ( inited < 0 )
    {
      v12 = 609;
      goto LABEL_14;
    }
    inited = ptr->GetThumbnailWindow(ptr, (HWND__ **)1);
    v11 = inited;
    if ( inited < 0 )
    {
      v12 = 610;
      goto LABEL_14;
    }
    inited = view->ApplyOperation(view, (IApplicationViewOperation *)ptr);
    v11 = inited;
    if ( inited < 0 )
    {
      v12 = 611;
      goto LABEL_14;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourceView);
    goto LABEL_24;
  }
  sourceView.ptr_ = 0LL;
  sourceWindow = viewSizePreferences.sourceWindow;
  if ( viewSizePreferences.sourceWindow
    && (v15 = *(_QWORD *)&this->gapD0,
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sourceView),
        (*(int (__fastcall **)(__int64, HWND__ *, Microsoft::WRL::ComPtr<IApplicationView> *))(*(_QWORD *)v15 + 48LL))(
          v15,
          sourceWindow,
          &sourceView) >= 0) )
  {
    v16 = TabletModePositioner::AppToAppSwitchHelper(
            (TabletModePositioner *)((char *)this - 112),
            sourceView.ptr_,
            viewSizePreferences.sourcePref,
            view,
            viewSizePreferences.targetPref);
    v8 = v16;
    if ( v16 < 0 )
    {
      v17 = 619;
LABEL_22:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v17,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        v16);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sourceView);
      return v8;
    }
  }
  else
  {
    v16 = TabletModePositioner::SwitchToAppHelper(
            (TabletModePositioner *)((char *)this - 112),
            view,
            SAF2_NONE,
            0LL,
            0LL);
    v8 = v16;
    if ( v16 < 0 )
    {
      v17 = 624;
      goto LABEL_22;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sourceView);
LABEL_24:
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(
    (Microsoft::WRL::ComPtr<IApplicationView> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification>,
    (IAppLayoutItem *)view);
  return 0LL;
}
