/*
 * XREFs of ?DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z @ 0x1803E4050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18001497C (-_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedA.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x180025170 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180025724 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180025790 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180025790.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C3C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C6C (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x180025CAC (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x180041400 (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?_GetMonitorFromPoint@CDesktopPositioner@@AEAAJPEBUtagPOINT@@PEAPEAUIImmersiveMonitor@@@Z @ 0x180042288 (-_GetMonitorFromPoint@CDesktopPositioner@@AEAAJPEBUtagPOINT@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z @ 0x180042328 (-_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x1800ADF48 (-GetScaleFactorForRect@@YA-AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDesktopPositioner::DragCompleted(CDesktopPositioner *this, IApplicationView *view, tagPOINT point)
{
  CDesktopPositioner *v6; // rcx
  HRESULT FullPositionSnapshot; // eax
  unsigned int v8; // edi
  unsigned int v9; // edx
  HMONITOR v10; // rax
  int ScaleFactorForRect; // eax
  int v12; // esi
  int v13; // edi
  int v14; // eax
  HRESULT MonitorFromPoint; // eax
  unsigned int v16; // edx
  int v17; // esi
  int v18; // ebx
  HRESULT v19; // eax
  HRESULT fixed; // eax
  ApplicationViewOperation *ptr; // rbx
  HRESULT v22; // r9d
  unsigned int v23; // edx
  HRESULT v24; // eax
  int v25; // eax
  DEVICE_SCALE_FACTOR scaleFactorDestination; // [rsp+20h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> fixedPosition; // [rsp+28h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> scaledPosition; // [rsp+30h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+38h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> startingPosition; // [rsp+40h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> operation; // [rsp+48h] [rbp-41h] BYREF
  __int64 v33; // [rsp+50h] [rbp-39h]
  tagRECT destinationRect; // [rsp+60h] [rbp-29h] BYREF
  tagRECT startingRect; // [rsp+70h] [rbp-19h] BYREF
  tagRECT workAreaDestination; // [rsp+80h] [rbp-9h] BYREF
  tagRECT chromeOffsets; // [rsp+90h] [rbp+7h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+5Fh]

  v33 = -2LL;
  fixedPosition.ptr_ = (IApplicationViewPosition *)point;
  startingPosition.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&startingPosition);
  FullPositionSnapshot = CDesktopPositioner::_GetFullPositionSnapshot(v6, view, &startingPosition.ptr_);
  v8 = FullPositionSnapshot;
  if ( FullPositionSnapshot >= 0 )
  {
    FullPositionSnapshot = startingPosition.ptr_->GetRestoreRect(startingPosition.ptr_, &startingRect);
    v8 = FullPositionSnapshot;
    if ( FullPositionSnapshot < 0 )
    {
      v9 = 559;
      goto LABEL_7;
    }
    v10 = ::MonitorFromPoint(point, 1u);
    FullPositionSnapshot = GetScaleFactorForMonitor(v10, &scaleFactorDestination);
    v8 = FullPositionSnapshot;
    if ( FullPositionSnapshot < 0 )
    {
      v9 = 565;
      goto LABEL_7;
    }
    ScaleFactorForRect = GetScaleFactorForRect(&startingRect);
    v12 = ScaleFactorForRect;
    destinationRect = startingRect;
    if ( ScaleFactorForRect != scaleFactorDestination )
    {
      v13 = MulDiv(startingRect.right - startingRect.left, scaleFactorDestination, ScaleFactorForRect);
      v14 = MulDiv(startingRect.bottom - startingRect.top, scaleFactorDestination, v12);
      destinationRect.right = v13 + destinationRect.left;
      destinationRect.bottom = destinationRect.top + v14;
    }
    OffsetRect(&destinationRect, point.x - startingRect.left, HIDWORD(fixedPosition.ptr_) - startingRect.top);
    monitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    MonitorFromPoint = CDesktopPositioner::_GetMonitorFromPoint(
                         (CDesktopPositioner *)((char *)this - 112),
                         (const tagPOINT *)&fixedPosition,
                         &monitor.ptr_);
    v8 = MonitorFromPoint;
    if ( MonitorFromPoint < 0 )
    {
      v16 = 593;
LABEL_16:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        MonitorFromPoint);
LABEL_36:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      goto LABEL_37;
    }
    MonitorFromPoint = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, IImmersiveMonitor *, tagRECT *))(*(_QWORD *)this->_rgPublish._parrayT + 64LL))(
                         this->_rgPublish._parrayT,
                         monitor.ptr_,
                         &chromeOffsets);
    v8 = MonitorFromPoint;
    if ( MonitorFromPoint < 0 )
    {
      v16 = 596;
      goto LABEL_16;
    }
    v17 = chromeOffsets.top / -2;
    v18 = scaleFactorDestination * *(_DWORD *)&this->gap98 / -100;
    MonitorFromPoint = CDesktopPositioner::_GetWorkAreaFromRect(
                         (CDesktopPositioner *)((char *)this - 112),
                         &destinationRect,
                         &workAreaDestination);
    v8 = MonitorFromPoint;
    if ( MonitorFromPoint < 0 )
    {
      v16 = 609;
      goto LABEL_16;
    }
    if ( v17 + destinationRect.top < workAreaDestination.top )
      v17 = workAreaDestination.top - destinationRect.top;
    if ( v18 + destinationRect.left < workAreaDestination.left )
      v18 = workAreaDestination.left - destinationRect.left;
    OffsetRect(&destinationRect, v18, v17);
    scaledPosition.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&scaledPosition);
    v19 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
            &scaledPosition.ptr_,
            &destinationRect);
    v8 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x274u,
        "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        v19);
LABEL_35:
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&scaledPosition);
      goto LABEL_36;
    }
    fixedPosition.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&fixedPosition);
    fixed = CDesktopPositioner::_FixPosition(
              (CDesktopPositioner *)((char *)this - 112),
              DragDropNewView,
              (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::FtmBase> *)scaledPosition.ptr_,
              &fixedPosition.ptr_);
    v8 = fixed;
    if ( fixed < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x278u,
        "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        fixed);
LABEL_34:
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&fixedPosition);
      goto LABEL_35;
    }
    Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&operation);
    ptr = operation.ptr_;
    if ( operation.ptr_ )
    {
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=(&operation.ptr_->m_position, fixedPosition.ptr_);
      v24 = view->ApplyOperation(view, ptr);
      v8 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x27Eu,
          "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          v24);
        goto LABEL_32;
      }
      v25 = view->SwitchTo(view);
      v8 = v25;
      if ( v25 >= 0 )
      {
LABEL_32:
        if ( ptr )
        {
          operation.ptr_ = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release(ptr);
        }
        goto LABEL_34;
      }
      v22 = v25;
      v23 = 641;
    }
    else
    {
      v8 = -2147024882;
      v22 = -2147024882;
      v23 = 636;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v23, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v22);
    goto LABEL_32;
  }
  v9 = 556;
LABEL_7:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    FullPositionSnapshot);
LABEL_37:
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&startingPosition);
  return v8;
}
