/*
 * XREFs of ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x180427150
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x180420B40 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z @ 0x180424044 (-GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAU.c)
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x180424D00 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ @ 0x18041FB00 (--0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ.c)
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x180426264 (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 *     ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA?AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z @ 0x1804267AC (-DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA-AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z.c)
 *     ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@PEAPEAUISnappedWindow@@PEAW4FillRule@1@4@Z @ 0x1804269B8 (-DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV-$CCoSimpleArray@V-$ComPtr@UISnappe.c)
 *     ?HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x18042766C (-HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z.c)
 *     ?RepositionToHorizontalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEAUISnappedWindow@@PEAU23@@Z @ 0x180427C6C (-RepositionToHorizontalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@P.c)
 *     ?RepositionToVerticalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEAUISnappedWindow@@PEAU23@@Z @ 0x180427D6C (-RepositionToVerticalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEA.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall SnapLayoutHelpers::GetRectForRegion(
        __int32 targetRegion,
        ISnappedWindow *pSnapTarget,
        SnapLayoutHelpers::SnapLayoutFlags flags,
        IImmersiveMonitor *pMonitor,
        const CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > *rgSnappedWindows,
        tagRECT *prcSnapRect,
        tagRECT *prcValidity,
        SnapLayoutHelpers::SMART_FILL_OUTPUT *pSmartFillOutput)
{
  char v10; // bl
  IImmersiveMonitor_vtbl *v12; // rax
  HRESULT v13; // eax
  unsigned int v14; // edi
  ISnappedWindow_vtbl *v16; // rax
  const SnapLayoutHelpers::SNAP_TARGET_METRICS *v17; // rdx
  _BYTE *v18; // rax
  int v19; // eax
  SnapLayoutHelpers::FillRule ptr; // r13d
  int v21; // eax
  int ptr_high; // r15d
  IDCompositionVisual *v23; // rdi
  ISnappedWindow *v24; // rbx
  SnapRegion v25; // eax
  SnapRegion v26; // eax
  Geometry::CRect v27; // xmm6
  SnapLayoutHelpers::Edge v28; // r15d
  HRESULT v29; // eax
  unsigned int v30; // ebx
  unsigned int v31; // edx
  SnapLayoutHelpers::Edge v32; // r12d
  SnapLayoutHelpers::FillRule v33; // eax
  Geometry::CRect *prcSnap; // [rsp+28h] [rbp-D9h]
  Geometry::CRect *prcSnapa; // [rsp+28h] [rbp-D9h]
  Microsoft::WRL::ComPtr<ISnappedWindow> spHorizontalTargetWnd; // [rsp+48h] [rbp-B9h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionVisual> fillEdgeHorizontal; // [rsp+50h] [rbp-B1h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<ISnappedWindow> spVerticalTargetWnd; // [rsp+58h] [rbp-A9h] BYREF
  Geometry::CRect result; // [rsp+60h] [rbp-A1h] BYREF
  Geometry::CRect rcDefaultSnapRect_8; // [rsp+78h] [rbp-89h] OVERLAPPED BYREF
  LPRECT lprcDst; // [rsp+88h] [rbp-79h]
  __m256i rcSnapRect; // [rsp+90h] [rbp-71h] OVERLAPPED BYREF
  _BYTE rcValidity[45]; // [rsp+B0h] [rbp-51h] OVERLAPPED BYREF
  void *retaddr; // [rsp+140h] [rbp+3Fh]

  v10 = flags;
  *(_QWORD *)&rcDefaultSnapRect_8.left = rgSnappedWindows;
  lprcDst = prcSnapRect;
  rcSnapRect.m256i_i64[0] = (__int64)prcValidity;
  SetRectEmpty(prcSnapRect);
  SetRectEmpty(prcValidity);
  v12 = pMonitor->__vftable;
  rcSnapRect.m256i_i64[3] = 0LL;
  *(_QWORD *)rcValidity = 0LL;
  v13 = v12->GetWorkArea(pMonitor, (tagRECT *)&rcSnapRect.m256i_u64[3]);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x399u,
      "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      v13);
    return v14;
  }
  v16 = pSnapTarget->__vftable;
  *(_OWORD *)&rcSnapRect.m256i_u64[1] = 0LL;
  *(_QWORD *)&rcValidity[8] = 0LL;
  *(_QWORD *)&rcValidity[16] = 0LL;
  if ( !v16->CanResize(pSnapTarget) )
    goto LABEL_35;
  *(Geometry::CRect *)&rcSnapRect.m256i_u64[1] = *SnapLayoutHelpers::DetermineDefaultSnapRegionRect(
                                                    &result,
                                                    targetRegion,
                                                    (const Geometry::CRect *)&rcSnapRect.m256i_u64[3]);
  SnapLayoutHelpers::SNAP_TARGET_DATA::SNAP_TARGET_DATA((SnapLayoutHelpers::SNAP_TARGET_DATA *)&rcValidity[24]);
  if ( (int)SnapLayoutHelpers::ComputeSnapTargetDataForRegion(
              (SnapRegion)targetRegion,
              v17,
              pMonitor,
              (SnapLayoutHelpers::SNAP_TARGET_DATA *)&rcValidity[24]) >= 0 )
  {
    v18 = &rcValidity[44];
    if ( (v10 & 2) != 0 )
      v18 = &rcValidity[28];
    *(_OWORD *)&rcValidity[8] = *(_OWORD *)v18;
  }
  if ( (v10 & 1) != 0 )
    goto LABEL_35;
  fillEdgeHorizontal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fillEdgeHorizontal);
  v19 = SnapLayoutHelpers::DetermineFillWindow(
          (SnapRegion)targetRegion,
          rgSnappedWindows,
          SnapLayoutHelpers::IsVerticalEdge,
          SnapLayoutHelpers::HasComplementaryVerticalEdge,
          (ISnappedWindow *)prcSnap,
          (ISnappedWindow **)&fillEdgeHorizontal,
          (SnapLayoutHelpers::FillRule *)&spHorizontalTargetWnd,
          (SnapLayoutHelpers::Edge *)&spVerticalTargetWnd);
  ptr = (SnapLayoutHelpers::FillRule)spHorizontalTargetWnd.ptr_;
  *(_QWORD *)&result.left = 0LL;
  if ( v19 < 0 )
    ptr = 4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
  v21 = SnapLayoutHelpers::DetermineFillWindow(
          (SnapRegion)targetRegion,
          *(const CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > **)&rcDefaultSnapRect_8.left,
          SnapLayoutHelpers::IsHorizontalEdge,
          SnapLayoutHelpers::HasComplementaryHorizontalEdge,
          (ISnappedWindow *)prcSnapa,
          (ISnappedWindow **)&result,
          (SnapLayoutHelpers::FillRule *)&spVerticalTargetWnd.ptr_ + 1,
          (SnapLayoutHelpers::Edge *)&spHorizontalTargetWnd);
  ptr_high = HIDWORD(spVerticalTargetWnd.ptr_);
  v23 = fillEdgeHorizontal.ptr_;
  if ( v21 < 0 )
    ptr_high = 4;
  HIDWORD(spVerticalTargetWnd.ptr_) = ptr_high;
  if ( ptr_high == 1 && ptr == Telemetry )
  {
    v24 = *(ISnappedWindow **)&result.left;
    if ( (((*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)&result.left + 72LL))(*(_QWORD *)&result.left) - 1) & 0xFFFFFFF9) == 0
      && ((((unsigned int (__fastcall *)(IDCompositionVisual *))v23->SetTransformParent)(v23) - 1) & 0xFFFFFFF9) == 0
      || ((v24->GetSnapRegion(v24) - 1) & 0xFFFFFFF9) == 0 )
    {
      v25 = v24->GetSnapRegion(v24);
      SnapLayoutHelpers::HasNonComplementaryEdge(
        (SnapRegion)targetRegion,
        v25,
        (SnapLayoutHelpers::Edge *)&spVerticalTargetWnd);
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
        &fillEdgeHorizontal,
        (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&result);
      v23 = fillEdgeHorizontal.ptr_;
      rcDefaultSnapRect_8 = *(Geometry::CRect *)&rcSnapRect.m256i_u64[1];
LABEL_24:
      v28 = (SnapLayoutHelpers::Edge)spHorizontalTargetWnd.ptr_;
      v29 = SnapLayoutHelpers::RepositionToVerticalTarget(
              &rcDefaultSnapRect_8,
              (SnapRegion)targetRegion,
              (SnapLayoutHelpers::Edge)spHorizontalTargetWnd.ptr_,
              v24,
              (Geometry::CRect *)&rcSnapRect.m256i_u64[1]);
      v30 = v29;
      if ( v29 < 0 )
      {
        v31 = 1001;
LABEL_31:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v31,
          "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
          v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fillEdgeHorizontal);
        return v30;
      }
      v27 = rcDefaultSnapRect_8;
      goto LABEL_28;
    }
    if ( ((((unsigned int (__fastcall *)(IDCompositionVisual *))v23->SetTransformParent)(v23) - 1) & 0xFFFFFFF9) != 0 )
    {
      rcDefaultSnapRect_8 = *(Geometry::CRect *)&rcSnapRect.m256i_u64[1];
      goto LABEL_24;
    }
    v26 = ((unsigned int (__fastcall *)(IDCompositionVisual *))v23->SetTransformParent)(v23);
    SnapLayoutHelpers::HasNonComplementaryEdge(
      (SnapRegion)targetRegion,
      v26,
      (SnapLayoutHelpers::Edge *)&spHorizontalTargetWnd);
    Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
      (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&result,
      &fillEdgeHorizontal);
  }
  v27 = *(Geometry::CRect *)&rcSnapRect.m256i_u64[1];
  rcDefaultSnapRect_8 = *(Geometry::CRect *)&rcSnapRect.m256i_u64[1];
  if ( ptr_high != 4 )
  {
    v24 = *(ISnappedWindow **)&result.left;
    goto LABEL_24;
  }
  v28 = (SnapLayoutHelpers::Edge)spHorizontalTargetWnd.ptr_;
LABEL_28:
  v32 = (SnapLayoutHelpers::Edge)spVerticalTargetWnd.ptr_;
  if ( ptr != 4 )
  {
    v29 = SnapLayoutHelpers::RepositionToHorizontalTarget(
            (const Geometry::CRect *)&rcSnapRect.m256i_u64[1],
            (SnapRegion)targetRegion,
            (SnapLayoutHelpers::Edge)spVerticalTargetWnd.ptr_,
            (ISnappedWindow *)v23,
            (Geometry::CRect *)&rcSnapRect.m256i_u64[1]);
    v30 = v29;
    if ( v29 < 0 )
    {
      v31 = 1006;
      goto LABEL_31;
    }
  }
  if ( pSmartFillOutput )
  {
    v33 = HIDWORD(spVerticalTargetWnd.ptr_);
    pSmartFillOutput->rcSnapRect = *(Geometry::CRect *)&rcSnapRect.m256i_u64[1];
    pSmartFillOutput->fillRuleHorizontal = ptr;
    pSmartFillOutput->fillRuleVertical = v33;
    pSmartFillOutput->fillEdgeHorizontal = v32;
    pSmartFillOutput->fillEdgeVertical = v28;
    pSmartFillOutput->rcDefaultSnapRect = v27;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fillEdgeHorizontal);
LABEL_35:
  CopyRect(lprcDst, (const RECT *)&rcSnapRect.m256i_u64[1]);
  CopyRect((LPRECT)rcSnapRect.m256i_i64[0], (const RECT *)&rcValidity[8]);
  return 0LL;
}
