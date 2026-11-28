/*
 * XREFs of ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x180420B40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180090B40 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800B92D0 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800F8FBC (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ @ 0x18041FB00 (--0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ.c)
 *     ??1WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAA@XZ @ 0x18041FC44 (--1WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ??1WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAA@XZ @ 0x18041FC6C (--1WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ?SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4SnapRegion@@PEAUISnappedWindow@@@Z @ 0x1804211F0 (-SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4Sn.c)
 *     ?StartActivity@WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAAXXZ @ 0x180421664 (-StartActivity@WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAAXXZ @ 0x180421738 (-StartActivity@WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?_EnsureWindowModel@CShellSnapComponent@@AEAAJPEAUIApplicationView@@@Z @ 0x180421D80 (-_EnsureWindowModel@CShellSnapComponent@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x180426264 (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 *     ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA?AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z @ 0x1804267AC (-DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA-AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z.c)
 *     ?DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImmersiveMonitor@@_N@Z @ 0x180426E0C (-DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImm.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x180426EB8 (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA-AUCRect@Geometry@@PEAUIApplicationView@@AEBU23.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x180427150 (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 *     ?IsSmartFillSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z @ 0x1804278F4 (-IsSmartFillSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x18042847C (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 */

__int64 __fastcall CShellSnapComponent::OnGetWindowArrangementRects(
        CShellSnapComponent *this,
        IApplicationView *view,
        tagPOINT cursorPosition,
        unsigned int modifiersState,
        unsigned int initiationType,
        unsigned int deviceType,
        tagRECT *arrangeRect,
        tagRECT *safetyZone)
{
  bool v11; // r8
  HRESULT v12; // eax
  unsigned __int64 v13; // rbx
  unsigned int v14; // edx
  SnapRegion v15; // edi
  const SnapLayoutHelpers::SNAP_TARGET_METRICS *v16; // rdx
  bool v17; // r8
  Geometry::CRect *p_rcMouseHitTest; // rcx
  const Geometry::CRect *v19; // r9
  const _GUID *v20; // r8
  HRESULT Instance; // eax
  unsigned int v22; // edx
  CImmersiveShellComponent::ISC_SERVICE *parray; // rcx
  HRESULT RectForRegion; // eax
  unsigned int v25; // edx
  unsigned int v26; // r12d
  SnapLayoutHelpers::SnapLayoutFlags v27; // r8d
  HRESULT v28; // eax
  unsigned int v29; // edx
  Microsoft::WRL::ComPtr<ISnappedWindow> *v30; // rcx
  unsigned __int64 i; // rdi
  Microsoft::WRL::ComPtr<ISnappedWindow> *v32; // rcx
  Geometry::CRect *v33; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil> >,1,0>_vtbl *v34; // rcx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<ISnappedWindow> spSnappedWindow; // [rsp+48h] [rbp-B8h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > rgSnappedWindows; // [rsp+50h] [rbp-B0h] BYREF
  ISnappedWindow *v39; // [rsp+70h] [rbp-90h] BYREF
  LPRECT lprcDst; // [rsp+78h] [rbp-88h]
  Geometry::CRect rcSnapRegion; // [rsp+80h] [rbp-80h] BYREF
  Geometry::CRect rcSmartFillNoDismiss; // [rsp+90h] [rbp-70h] BYREF
  Geometry::CRect rcWorkArea; // [rsp+A0h] [rbp-60h] BYREF
  Geometry::CRect rcSmartFilledSnapRegion; // [rsp+B0h] [rbp-50h] BYREF
  Geometry::CRect rcSafetyZone; // [rsp+C0h] [rbp-40h] BYREF
  SnapLayoutHelpers::SNAP_TARGET_DATA data; // [rsp+D0h] [rbp-30h] BYREF
  SnapLayoutHelpers::SMART_FILL_OUTPUT smartFillOutput; // [rsp+F8h] [rbp-8h] BYREF
  CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed relaxedActivity; // [rsp+130h] [rbp+30h] BYREF
  CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical criticalActivity; // [rsp+270h] [rbp+170h] BYREF
  void *retaddr; // [rsp+3F8h] [rbp+2F8h]

  v39 = (ISnappedWindow *)cursorPosition;
  lprcDst = safetyZone;
  SetRectEmpty(arrangeRect);
  SetRectEmpty(safetyZone);
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &criticalActivity,
    "WindowArrangementMouseProcessingCritical",
    v11);
  criticalActivity.__vftable = (CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical_vtbl *)CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::`vftable';
  CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::StartActivity(&criticalActivity);
  v13 = (unsigned __int64)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil> > > > >,0,1>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::IImmersiveShellComponent::IUnknown::__vftable;
  spMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  v12 = (*(__int64 (__fastcall **)(unsigned __int64, ISnappedWindow **, GUID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))(*(_QWORD *)v13 + 96LL))(
          v13,
          &v39,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &spMonitor);
  LODWORD(v13) = v12;
  if ( v12 < 0 )
  {
    v14 = 492;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v12);
    goto LABEL_46;
  }
  *(_QWORD *)&rcWorkArea.left = 0LL;
  *(_QWORD *)&rcWorkArea.right = 0LL;
  v12 = spMonitor.ptr_->GetWorkArea(spMonitor.ptr_, &rcWorkArea);
  LODWORD(v13) = v12;
  if ( v12 < 0 )
  {
    v14 = 495;
    goto LABEL_9;
  }
  spSnappedWindow.ptr_ = v39;
  v15 = SnapLayoutHelpers::DetermineSnapRegionFromPoint(
          (const Geometry::CPoint *)&spSnappedWindow,
          spMonitor.ptr_,
          ((deviceType - 4) & 0xFFFFFFFB) == 0);
  if ( v15 )
  {
    SnapLayoutHelpers::SNAP_TARGET_DATA::SNAP_TARGET_DATA(&data);
    v12 = SnapLayoutHelpers::ComputeSnapTargetDataForRegion(v15, v16, spMonitor.ptr_, &data);
    LODWORD(v13) = v12;
    if ( v12 < 0 )
    {
      v14 = 503;
      goto LABEL_9;
    }
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &criticalActivity,
      0);
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      &relaxedActivity,
      "WindowArrangementMouseProcessingRelaxed",
      v17);
    relaxedActivity.__vftable = (CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed_vtbl *)CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed::`vftable';
    CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed::StartActivity(&relaxedActivity);
    SnapLayoutHelpers::DetermineDefaultSnapRegionRect(&rcSnapRegion, v15, &rcWorkArea);
    v13 = 0LL;
    p_rcMouseHitTest = &data.rcMouseHitTest;
    if ( ((deviceType - 4) & 0xFFFFFFFB) == 0 )
      p_rcMouseHitTest = &data.rcTouchHitTest;
    rcSafetyZone = *p_rcMouseHitTest;
    if ( !view )
      goto LABEL_44;
    if ( !SnapLayoutHelpers::IsSmartFillSettingEnabled((IImmersiveSettingsCache *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil> > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil> > > >,1,0>::IInitializeTrustedComponentForegroundControl::IUnknown::__vftable) )
    {
LABEL_43:
      v33 = SnapLayoutHelpers::ExtendIfTopAlignedQuadrant(&rcSmartFillNoDismiss, view, &rcSnapRegion, v19);
      v34 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil> > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil> >,1,0>::IPriviledgedPositioner::IUnknown::__vftable;
      rcSnapRegion = *v33;
      (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil> >,1,0>_vtbl *, IApplicationView *, _QWORD))v34->QueryInterface
       + 3))(
        v34,
        view,
        2 - (unsigned int)(((deviceType - 4) & 0xFFFFFFFB) == 0));
LABEL_44:
      CopyRect(arrangeRect, &rcSnapRegion);
      CopyRect(lprcDst, &rcSafetyZone);
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &relaxedActivity,
        0);
LABEL_45:
      CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed::~WindowArrangementMouseProcessingRelaxed(&relaxedActivity);
      goto LABEL_46;
    }
    spSnappedWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSnappedWindow);
    Instance = CSnappedWindow::s_CreateInstance(spMonitor.ptr_, view, v20, (void **)&spSnappedWindow.ptr_);
    if ( Instance < 0 )
    {
      v22 = 519;
LABEL_16:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v22,
        "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        Instance);
LABEL_42:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSnappedWindow);
      goto LABEL_43;
    }
    Instance = CShellSnapComponent::_EnsureWindowModel((CShellSnapComponent *)((char *)this - 88), view);
    if ( Instance < 0 )
    {
      v22 = 520;
      goto LABEL_16;
    }
    parray = this->_rgPublish._parray;
    memset(&rgSnappedWindows, 0, sizeof(rgSnappedWindows));
    RectForRegion = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, IImmersiveMonitor *, __int64, CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > *))(*(_QWORD *)&parray->guidService.Data1 + 24LL))(
                      parray,
                      spMonitor.ptr_,
                      1LL,
                      &rgSnappedWindows);
    if ( RectForRegion >= 0 )
    {
      v26 = (modifiersState >> 1) & 1;
      rcSmartFilledSnapRegion = 0LL;
      v27 = v26 | 2;
      rcSmartFillNoDismiss = 0LL;
      if ( ((deviceType - 4) & 0xFFFFFFFB) != 0 )
        v27 = v26;
      memset(&smartFillOutput.rcDefaultSnapRect, 0, 32);
      RectForRegion = SnapLayoutHelpers::GetRectForRegion(
                        v15,
                        spSnappedWindow.ptr_,
                        v27,
                        spMonitor.ptr_,
                        &rgSnappedWindows,
                        &rcSmartFilledSnapRegion,
                        &rcSmartFillNoDismiss,
                        &smartFillOutput);
      if ( RectForRegion >= 0 )
      {
        v28 = CSnapComponentTelemetry::SendSnapFillTypeEvent(&smartFillOutput, v15, spSnappedWindow.ptr_);
        if ( v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x21Eu,
            "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            v28);
        if ( Geometry::CRect::IsEmpty(&rcSmartFilledSnapRegion) )
        {
          v29 = 544;
        }
        else
        {
          if ( !Geometry::CRect::IsEmpty(&rcSmartFillNoDismiss) )
          {
            rcSnapRegion = rcSmartFilledSnapRegion;
            rcSafetyZone = rcSmartFillNoDismiss;
LABEL_38:
            v32 = rgSnappedWindows._parray;
            if ( rgSnappedWindows._parray )
            {
              if ( rgSnappedWindows._celem )
              {
                do
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v32[v13]);
                  v32 = rgSnappedWindows._parray;
                  ++v13;
                }
                while ( v13 < rgSnappedWindows._celem );
              }
              CoTaskMemFree(v32);
              LODWORD(v13) = 0;
            }
            goto LABEL_42;
          }
          v29 = 545;
        }
        LODWORD(v13) = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v29,
          "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          -2147418113);
        v30 = rgSnappedWindows._parray;
        if ( rgSnappedWindows._parray )
        {
          for ( i = 0LL; i < rgSnappedWindows._celem; ++i )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v30[i]);
            v30 = rgSnappedWindows._parray;
          }
          CoTaskMemFree(v30);
          rgSnappedWindows._parray = 0LL;
        }
        rgSnappedWindows._celem = 0LL;
        rgSnappedWindows._celemCapacity = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSnappedWindow);
        goto LABEL_45;
      }
      v25 = 539;
    }
    else
    {
      v25 = 523;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v25,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      RectForRegion);
    goto LABEL_38;
  }
  LODWORD(v13) = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x1F4u,
    "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    -2147418113);
LABEL_46:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::~WindowArrangementMouseProcessingCritical(&criticalActivity);
  return (unsigned int)v13;
}
