/*
 * XREFs of ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180458DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180025D10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180048D60 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x180455940 (-AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_P.c)
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation@@@Z @ 0x180457384 (-CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation.c)
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z @ 0x18045CE04 (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUt.c)
 */

__int64 __fastcall TabletModePositioner::InitializePosition(
        TabletModePositioner *this,
        IApplicationView *view,
        IUnknown *propertySetUnk)
{
  HRESULT DetailsForActivation; // eax
  unsigned int v6; // ebx
  HRESULT inited; // eax
  unsigned int v9; // edi
  unsigned int v10; // edx
  IApplicationView *v11; // rbx
  HWND__ *sourceWindow; // rdi
  IAppLayout *ptr; // rbx
  HRESULT v14; // eax
  unsigned int v15; // edx
  PositionerPropertySetHelpers::ViewSizePreferences viewSizePreferences; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationView> sourceView; // [rsp+78h] [rbp+38h] BYREF

  viewSizePreferences.sourceWindow = 0LL;
  viewSizePreferences.sourcePref = AVSP_DEFAULT;
  viewSizePreferences.targetPref = AVSP_DEFAULT;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           (IApplicationView *)this,
                           propertySetUnk,
                           (PositionerPropertySetHelpers::ActivationPropertyFlags *)&sourceView,
                           &viewSizePreferences);
  v6 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x25Fu,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      DetailsForActivation);
    return v6;
  }
  if ( ((__int64)sourceView.ptr_ & 3) == 0 )
  {
    sourceView.ptr_ = 0LL;
    sourceWindow = viewSizePreferences.sourceWindow;
    if ( viewSizePreferences.sourceWindow
      && (ptr = this->m_appLayout.ptr_,
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sourceView),
          ((int (__fastcall *)(IAppLayout *, HWND__ *, Microsoft::WRL::ComPtr<IApplicationView> *))ptr->IsFullScreen)(
            ptr,
            sourceWindow,
            &sourceView) >= 0) )
    {
      v14 = TabletModePositioner::AppToAppSwitchHelper(
              (TabletModePositioner *)((char *)this - 88),
              sourceView.ptr_,
              viewSizePreferences.sourcePref,
              view,
              viewSizePreferences.targetPref);
      v6 = v14;
      if ( v14 < 0 )
      {
        v15 = 626;
LABEL_21:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v15,
          "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          v14);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sourceView);
        return v6;
      }
    }
    else
    {
      v14 = TabletModePositioner::SwitchToAppHelper(
              (TabletModePositioner *)((char *)this - 88),
              view,
              SAF2_NONE,
              0LL,
              0LL);
      v6 = v14;
      if ( v14 < 0 )
      {
        v15 = 631;
        goto LABEL_21;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sourceView);
    goto LABEL_23;
  }
  sourceView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourceView);
  inited = TabletModePositioner::CreateAndInitApplicationViewOperation(&sourceView.ptr_);
  v9 = inited;
  if ( inited < 0 )
  {
    v10 = 615;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      inited);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourceView);
    return v9;
  }
  v11 = sourceView.ptr_;
  inited = ((__int64 (__fastcall *)(IApplicationView *, __int64))sourceView.ptr_->SetFocus)(sourceView.ptr_, 3LL);
  v9 = inited;
  if ( inited < 0 )
  {
    v10 = 616;
    goto LABEL_13;
  }
  inited = v11->GetThumbnailWindow(v11, (HWND__ **)1);
  v9 = inited;
  if ( inited < 0 )
  {
    v10 = 617;
    goto LABEL_13;
  }
  inited = view->ApplyOperation(view, (IApplicationViewOperation *)v11);
  v9 = inited;
  if ( inited < 0 )
  {
    v10 = 618;
    goto LABEL_13;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourceView);
LABEL_23:
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(
    (Microsoft::WRL::ComPtr<IApplicationView> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerPrivateNotification,Microsoft::WRL::Details::InterfaceList<ITransitionNotification,Microsoft::WRL::Details::Nil> >,1,0>,
    (IAppLayoutItem *)view);
  return 0LL;
}
