/*
 * XREFs of ?SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z @ 0x1804214B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x180426EB8 (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA-AUCRect@Geometry@@PEAUIApplicationView@@AEBU23.c)
 */

__int64 __fastcall CShellSnapComponent::SnapWindow(
        CShellSnapComponent *this,
        HWND__ *hwnd,
        Geometry::CRect *prcSnapRect,
        unsigned int dwArrangementOptions)
{
  unsigned int v8; // ebx
  HMONITOR v9; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>_vtbl *v10; // rdi
  HMONITOR v11; // rbx
  HRESULT v12; // eax
  unsigned int v13; // edx
  CImmersiveShellComponent::ISC_SERVICE *parray; // rbx
  const Geometry::CRect *v15; // r9
  HRESULT v16; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+38h] [rbp-48h] BYREF
  Geometry::CRect rcSnap; // [rsp+40h] [rbp-40h] BYREF
  Geometry::CRect rcWorkArea; // [rsp+50h] [rbp-30h] BYREF
  Geometry::CRect rcOffsetArrangement; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  if ( CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_ )
  {
    *(_QWORD *)&rcWorkArea.left = 0LL;
    *(_QWORD *)&rcWorkArea.right = 0LL;
    spAppView.ptr_ = 0LL;
    spMonitor.ptr_ = 0LL;
    v9 = MonitorFromRect(prcSnapRect, 1u);
    v10 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil> > > > >,0,1>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>::IServiceProvider::IUnknown::__vftable;
    v11 = v9;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    v12 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>_vtbl *, HMONITOR, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))v10->QueryInterface
           + 6))(
            v10,
            v11,
            &spMonitor);
    v8 = v12;
    if ( v12 >= 0 )
    {
      v12 = spMonitor.ptr_->GetWorkArea(spMonitor.ptr_, &rcWorkArea);
      v8 = v12;
      if ( v12 >= 0 )
      {
        parray = this->_rgPublish._parray;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
        v12 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, HWND__ *, Microsoft::WRL::ComPtr<IApplicationView> *))(*(_QWORD *)&parray->guidService.Data1 + 48LL))(
                parray,
                hwnd,
                &spAppView);
        v8 = v12;
        if ( v12 >= 0 )
        {
          rcSnap = *prcSnapRect;
          SnapLayoutHelpers::ExtendIfTopAlignedQuadrant(&rcOffsetArrangement, spAppView.ptr_, &rcSnap, v15);
          v16 = CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_->SetWindowArrangement(
                  CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_,
                  hwnd,
                  &rcOffsetArrangement,
                  0LL,
                  dwArrangementOptions);
          v8 = v16;
          if ( v16 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x1C9u,
              "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              v16);
          goto LABEL_12;
        }
        v13 = 454;
      }
      else
      {
        v13 = 453;
      }
    }
    else
    {
      v13 = 452;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v12);
LABEL_12:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
    return v8;
  }
  v8 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x1BAu,
    "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    -2147019873);
  return v8;
}
