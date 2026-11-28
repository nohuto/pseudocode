/*
 * XREFs of ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x180202AD0
 * Callers:
 *     ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z @ 0x18006D7C0 (-SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x180204DEC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x180205410 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 *     ?ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180205870 (-ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z @ 0x180205930 (-WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18003875C (-InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CA70 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x18008DC10 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA44 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1800B0E04 (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CompactOverlayPositioner::ApplyStyleToView(
        CompactOverlayPositioner *this,
        IImmersiveMonitor *monitor,
        IApplicationView *view,
        ViewStyleFlags flags,
        tagRECT *position)
{
  char v5; // si
  ITaskService **v9; // rax
  ITaskService *v10; // rbx
  IApplicationViewPosition *ptr; // rcx
  unsigned int v12; // edi
  HRESULT v13; // eax
  unsigned int v14; // edx
  wil::ReportingKind v15; // edx
  unsigned __int64 v16; // r8
  HRESULT v17; // eax
  unsigned int v18; // edx
  IApplicationViewPosition *v19; // rcx
  IApplicationViewPosition *v20; // rcx
  HRESULT v21; // eax
  unsigned int v22; // edx
  Microsoft::WRL::ComPtr<IApplicationViewPosition> hasSizeHint; // [rsp+38h] [rbp-51h] BYREF
  tagSIZE maxSizePhysical; // [rsp+40h] [rbp-49h] BYREF
  tagSIZE maxSizeLogical; // [rsp+48h] [rbp-41h] BYREF
  tagSIZE minSizeLogical; // [rsp+50h] [rbp-39h] BYREF
  tagSIZE sizeHint; // [rsp+58h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewOperation> operation; // [rsp+60h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v30; // [rsp+68h] [rbp-21h] BYREF
  APPLICATION_VIEW_DATA_UPDATE dataUpdate; // [rsp+70h] [rbp-19h] BYREF
  void *retaddr; // [rsp+E0h] [rbp+57h]

  *(_QWORD *)&dataUpdate.newData.viewState = -2LL;
  v5 = flags;
  v9 = (ITaskService **)Microsoft::WRL::Details::Make<ApplicationViewOperation>((Microsoft::WRL::ComPtr<ApplicationViewOperation> *)&hasSizeHint);
  v10 = *v9;
  v30.ptr_ = *v9;
  *v9 = 0LL;
  ptr = hasSizeHint.ptr_;
  if ( hasSizeHint.ptr_ )
  {
    hasSizeHint.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
  }
  if ( !v10 )
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x412u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      -2147024882);
    goto LABEL_46;
  }
  v13 = v10->__vftable[1].GetTypeInfoCount(v10, (unsigned int *)1);
  v12 = v13;
  if ( v13 < 0 )
  {
    v14 = 1046;
LABEL_44:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v13);
    goto LABEL_46;
  }
  v13 = ((__int64 (__fastcall *)(ITaskService *, __int64, _QWORD))v10->get_Connected)(v10, 31LL, (4 * (v5 & 2)) | 1u);
  v12 = v13;
  if ( v13 < 0 )
  {
    v14 = 1047;
    goto LABEL_44;
  }
  v13 = this->GetCompactOverlaySizeConstraintsForMonitor(
          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ICompactOverlayPositionerTest,Microsoft::WRL::Details::Nil>,1,0>,
          monitor,
          &sizeHint,
          &minSizeLogical,
          &maxSizeLogical);
  v12 = v13;
  if ( v13 < 0 )
  {
    v14 = 1052;
    goto LABEL_44;
  }
  v13 = ((__int64 (__fastcall *)(ITaskService *, _QWORD, tagSIZE *))v10->__vftable[1].GetIDsOfNames)(
          v10,
          0LL,
          &maxSizeLogical);
  v12 = v13;
  if ( v13 < 0 )
  {
    v14 = 1053;
    goto LABEL_44;
  }
  v13 = v10->__vftable[1].GetFolder(v10, (wchar_t *)&sizeHint, (ITaskFolder **)&minSizeLogical);
  v12 = v13;
  if ( v13 < 0 )
  {
    v14 = 1054;
    goto LABEL_44;
  }
  memset_0(&dataUpdate.newData.displayEdges, 0, sizeof(APPLICATION_VIEW_DATA_UPDATE));
  ImmersiveApplicationLayout::InitAppViewData((APPLICATION_VIEW_DATA *)&dataUpdate.newData.displayEdges, v15, v16);
  dataUpdate.option = AVDUO_ENSURESIZECHANGED;
  v13 = v10->get_ConnectedUser(v10, (wchar_t **)&dataUpdate.newData.displayEdges);
  v12 = v13;
  if ( v13 < 0 )
  {
    v14 = 1060;
    goto LABEL_44;
  }
  if ( (v5 & 4) != 0 )
  {
    v13 = v10->get_HighestVersion(v10, (unsigned int *)(this->m_elevatedZOrder ? 4 : 8));
    v12 = v13;
    if ( v13 < 0 )
    {
      v14 = 1064;
      goto LABEL_44;
    }
  }
  if ( (v5 & 1) == 0 )
  {
LABEL_35:
    if ( position )
    {
      hasSizeHint.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&hasSizeHint);
      v21 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
              (Microsoft::WRL::FtmBase **)&hasSizeHint,
              position);
      v12 = v21;
      if ( v21 < 0 )
      {
        v22 = 1086;
LABEL_40:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v22,
          "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v21);
        Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&hasSizeHint);
        goto LABEL_46;
      }
      v21 = ((__int64 (__fastcall *)(ITaskService *, IApplicationViewPosition *))v10->GetFolder)(v10, hasSizeHint.ptr_);
      v12 = v21;
      if ( v21 < 0 )
      {
        v22 = 1087;
        goto LABEL_40;
      }
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&hasSizeHint);
    }
    v13 = view->ApplyOperation(view, (IApplicationViewOperation *)v10);
    v12 = v13;
    if ( v13 >= 0 )
    {
      v12 = 0;
      goto LABEL_46;
    }
    v14 = 1091;
    goto LABEL_44;
  }
  hasSizeHint.ptr_ = 0LL;
  v17 = this->GetChromeConfigurationForView(
          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<ICompactOverlayPositionerTest,Microsoft::WRL::Details::Nil> > >,1,0>,
          view,
          &maxSizePhysical.cy,
          (IApplicationViewTitlebarConfiguration **)&hasSizeHint);
  v12 = v17;
  if ( v17 < 0 )
  {
    v18 = 1072;
    goto LABEL_31;
  }
  v17 = ((__int64 (__fastcall *)(ITaskService *, IApplicationViewPosition *))v10->__vftable[1].AddRef)(
          v10,
          hasSizeHint.ptr_);
  v12 = v17;
  if ( v17 < 0 )
  {
    v18 = 1073;
    goto LABEL_31;
  }
  v17 = this->GetPreferredSizeForView(
          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ICompactOverlayPositionerTest,Microsoft::WRL::Details::Nil>,1,0>,
          view,
          (tagSIZE *)&operation,
          (int *)&maxSizePhysical);
  v12 = v17;
  if ( v17 < 0 )
  {
    v18 = 1077;
    goto LABEL_31;
  }
  v17 = this->EnsureSizePreferenceCleared(
          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<ICompactOverlayPositionerTest,Microsoft::WRL::Details::Nil> > >,1,0>,
          view);
  v12 = v17;
  if ( v17 < 0 )
  {
    v18 = 1078;
    goto LABEL_31;
  }
  v17 = ((__int64 (__fastcall *)(ITaskService *, unsigned __int64))v10->__vftable[1].NewTask)(
          v10,
          (unsigned __int64)&operation & -(__int64)(maxSizePhysical.cx != 0));
  v12 = v17;
  if ( v17 >= 0 )
  {
    v20 = hasSizeHint.ptr_;
    if ( hasSizeHint.ptr_ )
    {
      hasSizeHint.ptr_ = 0LL;
      v20->Release(v20);
    }
    goto LABEL_35;
  }
  v18 = 1079;
LABEL_31:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v18,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v17);
  v19 = hasSizeHint.ptr_;
  if ( hasSizeHint.ptr_ )
  {
    hasSizeHint.ptr_ = 0LL;
    v19->Release(v19);
  }
LABEL_46:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  return v12;
}
