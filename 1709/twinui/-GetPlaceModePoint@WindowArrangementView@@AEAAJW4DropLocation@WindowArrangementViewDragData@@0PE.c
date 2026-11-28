/*
 * XREFs of ?GetPlaceModePoint@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0PEAUtagPOINT@@@Z @ 0x18042E17C
 * Callers:
 *     ?GetPlaceModePoint@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0PEAUtagPOINT@@@Z @ 0x18042E17C (-GetPlaceModePoint@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0PE.c)
 *     ?MovePlacement@WindowArrangementView@@UEAAXW4PlaceModeKey@@@Z @ 0x18042EEA0 (-MovePlacement@WindowArrangementView@@UEAAXW4PlaceModeKey@@@Z.c)
 *     ?ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z @ 0x18042FFE0 (-ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetPlaceModePoint@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0PEAUtagPOINT@@@Z @ 0x18042E17C (-GetPlaceModePoint@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0PE.c)
 */

__int64 __fastcall WindowArrangementView::GetPlaceModePoint(
        WindowArrangementView *this,
        WindowArrangementViewDragData::DropLocation target,
        WindowArrangementViewDragData::DropLocation prevTarget,
        tagPOINT *result)
{
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  unsigned int v10; // ebx
  IAppLayout *v11; // rbx
  HRESULT v12; // eax
  unsigned int v13; // edx
  HRESULT PlaceModePoint; // eax
  unsigned int v15; // edi
  IAppLayout *v17; // rbx
  IAppLayout *ptr; // rbx
  tagPOINT previousPoint; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> layoutItem; // [rsp+38h] [rbp-48h] BYREF
  Geometry::CRect itemRect; // [rsp+40h] [rbp-40h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  *result = 0LL;
  v6 = target - 2;
  if ( !v6 )
  {
    ptr = this->m_layout.ptr_;
    layoutItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutItem);
    v12 = ptr->GetItemOfType(ptr, 0, ALIT_APP, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&layoutItem.ptr_);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 814;
      goto LABEL_18;
    }
    goto LABEL_19;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v17 = this->m_layout.ptr_;
    layoutItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutItem);
    v12 = v17->GetItemOfType(v17, 1u, ALIT_APP, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&layoutItem.ptr_);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 824;
      goto LABEL_18;
    }
LABEL_19:
    itemRect = 0LL;
    layoutItem.ptr_->GetRect(layoutItem.ptr_, ALRT_LAYOUT, &itemRect);
    previousPoint.x = itemRect.left + (itemRect.right - itemRect.left) / 2;
    previousPoint.y = itemRect.top + (itemRect.bottom - itemRect.top) / 2;
    v10 = 0;
    *result = previousPoint;
    goto LABEL_20;
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
    this->m_layout.ptr_->GetLayoutEnv(this->m_layout.ptr_, &layoutEnv);
    previousPoint.y = 0;
    previousPoint.x = layoutEnv.rcWorkArea.left + (layoutEnv.rcWorkArea.right - layoutEnv.rcWorkArea.left) / 2;
LABEL_13:
    *result = previousPoint;
    return 0LL;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    PlaceModePoint = WindowArrangementView::GetPlaceModePoint(this, prevTarget, Invalid, &previousPoint);
    v15 = PlaceModePoint;
    if ( PlaceModePoint < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x354u,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        PlaceModePoint);
      return v15;
    }
    this->m_layout.ptr_->GetLayoutEnv(this->m_layout.ptr_, &layoutEnv);
    previousPoint.y = layoutEnv.rcWorkArea.bottom;
    goto LABEL_13;
  }
  if ( v9 == 1 )
  {
    v11 = this->m_layout.ptr_;
    layoutItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutItem);
    v12 = v11->GetItemOfType(v11, 0, ALIT_GUTTER, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&layoutItem.ptr_);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 834;
LABEL_18:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        v12);
LABEL_20:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutItem);
      return v10;
    }
    goto LABEL_19;
  }
  v10 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x35Bu,
    "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    -2147467259);
  return v10;
}
