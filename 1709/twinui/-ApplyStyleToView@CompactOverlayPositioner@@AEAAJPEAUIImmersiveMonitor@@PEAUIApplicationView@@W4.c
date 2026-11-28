/*
 * XREFs of ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x1801E4270
 * Callers:
 *     ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z @ 0x18004CEE0 (-SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x1801E676C (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x1801E6D10 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1801E71B0 (-ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z @ 0x1801E7270 (-WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x180025170 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180025724 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180025790 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180025790.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C6C (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180026B50 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
  HRESULT v15; // eax
  unsigned int v16; // edx
  HRESULT v17; // eax
  unsigned int v18; // edx
  Microsoft::WRL::ComPtr<IApplicationViewPosition> hasSizeHint; // [rsp+38h] [rbp-51h] BYREF
  tagSIZE maxSizePhysical; // [rsp+40h] [rbp-49h] BYREF
  tagSIZE maxSizeLogical; // [rsp+48h] [rbp-41h] BYREF
  tagSIZE minSizeLogical; // [rsp+50h] [rbp-39h] BYREF
  tagSIZE sizeHint; // [rsp+58h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewOperation> operation; // [rsp+60h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v26; // [rsp+68h] [rbp-21h] BYREF
  APPLICATION_VIEW_DATA_UPDATE dataUpdate; // [rsp+70h] [rbp-19h] BYREF
  int v28; // [rsp+98h] [rbp+Fh]
  void *retaddr; // [rsp+E0h] [rbp+57h]

  *(_QWORD *)&dataUpdate.newData.viewState = -2LL;
  v5 = flags;
  v9 = (ITaskService **)Microsoft::WRL::Details::Make<ApplicationViewOperation,>((Microsoft::WRL::ComPtr<ApplicationViewOperation> *)&hasSizeHint);
  v10 = *v9;
  v26.ptr_ = *v9;
  *v9 = 0LL;
  ptr = hasSizeHint.ptr_;
  if ( hasSizeHint.ptr_ )
  {
    hasSizeHint.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase> *)ptr);
  }
  if ( v10 )
  {
    v13 = v10->__vftable[1].GetTypeInfoCount(v10, (unsigned int *)1);
    v12 = v13;
    if ( v13 < 0 )
    {
      v14 = 1075;
LABEL_42:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v14,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v13);
      goto LABEL_44;
    }
    v13 = ((__int64 (__fastcall *)(ITaskService *, __int64, _QWORD))v10->get_Connected)(
            v10,
            127LL,
            (4 * (v5 & 2)) | 0x61u);
    v12 = v13;
    if ( v13 < 0 )
    {
      v14 = 1081;
      goto LABEL_42;
    }
    v13 = this->GetCompactOverlaySizeConstraintsForMonitor(
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayPositionerTest>,
            monitor,
            &sizeHint,
            &minSizeLogical,
            &maxSizeLogical);
    v12 = v13;
    if ( v13 < 0 )
    {
      v14 = 1086;
      goto LABEL_42;
    }
    v13 = ((__int64 (__fastcall *)(ITaskService *, _QWORD, tagSIZE *))v10->__vftable[1].GetIDsOfNames)(
            v10,
            0LL,
            &maxSizeLogical);
    v12 = v13;
    if ( v13 < 0 )
    {
      v14 = 1087;
      goto LABEL_42;
    }
    v13 = v10->__vftable[1].GetFolder(v10, (wchar_t *)&sizeHint, (ITaskFolder **)&minSizeLogical);
    v12 = v13;
    if ( v13 < 0 )
    {
      v14 = 1088;
      goto LABEL_42;
    }
    memset_0(&dataUpdate.newData.displayEdges, 0, sizeof(APPLICATION_VIEW_DATA_UPDATE));
    *(_QWORD *)&dataUpdate.newData.presentationMode = 0LL;
    dataUpdate.newData.allowedViewModes = 0;
    v28 = 3;
    dataUpdate.option = AVDUO_ENSURESIZECHANGED;
    v13 = v10->get_ConnectedUser(v10, (wchar_t **)&dataUpdate.newData.displayEdges);
    v12 = v13;
    if ( v13 < 0 )
    {
      v14 = 1094;
      goto LABEL_42;
    }
    if ( (v5 & 4) != 0 )
    {
      v13 = v10->get_HighestVersion(v10, (unsigned int *)(this->m_elevatedZOrder ? 4 : 8));
      v12 = v13;
      if ( v13 < 0 )
      {
        v14 = 1098;
        goto LABEL_42;
      }
    }
    if ( (v5 & 1) != 0 )
    {
      hasSizeHint.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> *)&hasSizeHint);
      v15 = this->GetChromeConfigurationForView(
              &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>,
              view,
              &maxSizePhysical.cy,
              (IApplicationViewTitlebarConfiguration **)&hasSizeHint);
      v12 = v15;
      if ( v15 < 0 )
      {
        v16 = 1106;
LABEL_31:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v16,
          "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v15);
        Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> *)&hasSizeHint);
        goto LABEL_44;
      }
      v15 = ((__int64 (__fastcall *)(ITaskService *, IApplicationViewPosition *))v10->__vftable[1].AddRef)(
              v10,
              hasSizeHint.ptr_);
      v12 = v15;
      if ( v15 < 0 )
      {
        v16 = 1107;
        goto LABEL_31;
      }
      v15 = this->GetPreferredSizeForView(
              &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayPositionerTest>,
              view,
              (tagSIZE *)&operation,
              (int *)&maxSizePhysical);
      v12 = v15;
      if ( v15 < 0 )
      {
        v16 = 1111;
        goto LABEL_31;
      }
      v15 = this->EnsureSizePreferenceCleared(
              &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>,
              view);
      v12 = v15;
      if ( v15 < 0 )
      {
        v16 = 1112;
        goto LABEL_31;
      }
      v15 = ((__int64 (__fastcall *)(ITaskService *, unsigned __int64))v10->__vftable[1].NewTask)(
              v10,
              (unsigned __int64)&operation & -(__int64)(maxSizePhysical.cx != 0));
      v12 = v15;
      if ( v15 < 0 )
      {
        v16 = 1113;
        goto LABEL_31;
      }
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> *)&hasSizeHint);
    }
    if ( position )
    {
      hasSizeHint.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&hasSizeHint);
      v17 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
              &hasSizeHint.ptr_,
              position);
      v12 = v17;
      if ( v17 < 0 )
      {
        v18 = 1120;
LABEL_38:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v18,
          "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v17);
        Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&hasSizeHint);
        goto LABEL_44;
      }
      v17 = ((__int64 (__fastcall *)(ITaskService *, IApplicationViewPosition *))v10->GetFolder)(v10, hasSizeHint.ptr_);
      v12 = v17;
      if ( v17 < 0 )
      {
        v18 = 1121;
        goto LABEL_38;
      }
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&hasSizeHint);
    }
    v13 = view->ApplyOperation(view, (IApplicationViewOperation *)v10);
    v12 = v13;
    if ( v13 >= 0 )
    {
      v12 = 0;
      goto LABEL_44;
    }
    v14 = 1125;
    goto LABEL_42;
  }
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x42Fu,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    -2147024882);
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return v12;
}
