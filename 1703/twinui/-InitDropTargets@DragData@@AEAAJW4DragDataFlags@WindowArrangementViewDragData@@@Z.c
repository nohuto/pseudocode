/*
 * XREFs of ?InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x18046FA30
 * Callers:
 *     ?RuntimeClassInitialize@DragData@@QEAAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x18046FEE4 (-RuntimeClassInitialize@DragData@@QEAAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4Dra.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddDropTarget@DragData@@AEAAJW4DropLocation@WindowArrangementViewDragData@@AEBUCRect@Geometry@@_N@Z @ 0x18046F538 (-AddDropTarget@DragData@@AEAAJW4DropLocation@WindowArrangementViewDragData@@AEBUCRect@Geometry@@.c)
 *     ?GetDropTargetEnabledList@DragData@@AEAA?AW4DropTargetEnabledFlags@@W4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x18046F720 (-GetDropTargetEnabledList@DragData@@AEAA-AW4DropTargetEnabledFlags@@W4DragDataFlags@WindowArrang.c)
 *     ?GetLeftAndRightItems@DragData@@AEAAJPEAPEAUIAppLayoutItem@@0@Z @ 0x18046F7E0 (-GetLeftAndRightItems@DragData@@AEAAJPEAPEAUIAppLayoutItem@@0@Z.c)
 *     ?GetReplaceDropTargetRects@DragData@@AEAAJPEAUCRect@Geometry@@0@Z @ 0x18046F888 (-GetReplaceDropTargetRects@DragData@@AEAAJPEAUCRect@Geometry@@0@Z.c)
 */

__int64 __fastcall DragData::InitDropTargets(DragData *this, WindowArrangementViewDragData::DragDataFlags flags)
{
  char DropTargetEnabledList; // si
  int v4; // ecx
  HRESULT ReplaceDropTargetRects; // ebx
  unsigned int v6; // edx
  int m_widthSnapRegion; // ecx
  HRESULT LeftAndRightItems; // eax
  IAppLayout *ptr; // rcx
  int v11; // eax
  IAppLayout *v12; // rbx
  HRESULT v13; // eax
  unsigned int v14; // edx
  int v15; // eax
  int v16; // r14d
  Microsoft::WRL::ComPtr<IAppLayoutItem> dragItem; // [rsp+30h] [rbp-40h] BYREF
  Geometry::CRect rightReplaceRect; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> leftItem; // [rsp+48h] [rbp-28h] BYREF
  Geometry::CRect leftReplaceRect; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  DropTargetEnabledList = DragData::GetDropTargetEnabledList(this, flags);
  if ( (DropTargetEnabledList & 1) != 0 )
  {
    v4 = this->m_heightMaximizeRegion + HIDWORD(*(_QWORD *)&this->m_rectMonitor.left);
    leftReplaceRect = this->m_rectMonitor;
    leftReplaceRect.bottom = v4;
    ReplaceDropTargetRects = DragData::AddDropTarget(
                               this,
                               (WindowArrangementViewDragData::DropLocation)5,
                               (WindowArrangementViewDragData::DropTarget *)&leftReplaceRect,
                               0);
    if ( ReplaceDropTargetRects < 0 )
    {
      v6 = 237;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\tabletmode\\lib\\dragdata.cpp",
        ReplaceDropTargetRects);
      return (unsigned int)ReplaceDropTargetRects;
    }
  }
  if ( (DropTargetEnabledList & 2) != 0 )
  {
    leftReplaceRect = this->m_rectMonitor;
    leftReplaceRect.top = _mm_srli_si128(*(__m128i *)&leftReplaceRect, 8).m128i_i32[1] - this->m_heightCloseRegion;
    ReplaceDropTargetRects = DragData::AddDropTarget(
                               this,
                               (WindowArrangementViewDragData::DropLocation)6,
                               (WindowArrangementViewDragData::DropTarget *)&leftReplaceRect,
                               1);
    if ( ReplaceDropTargetRects < 0 )
    {
      v6 = 244;
      goto LABEL_4;
    }
  }
  if ( (DropTargetEnabledList & 4) != 0 )
  {
    m_widthSnapRegion = this->m_widthSnapRegion;
    rightReplaceRect = this->m_rectMonitor;
    rightReplaceRect.right = _mm_cvtsi128_si32((__m128i)rightReplaceRect) + m_widthSnapRegion;
    ReplaceDropTargetRects = DragData::AddDropTarget(
                               this,
                               Launcher,
                               (WindowArrangementViewDragData::DropTarget *)&rightReplaceRect,
                               1);
    if ( ReplaceDropTargetRects < 0 )
    {
      v6 = 252;
      goto LABEL_4;
    }
    rightReplaceRect = this->m_rectMonitor;
    rightReplaceRect.left = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rightReplaceRect, 8)) - this->m_widthSnapRegion;
    ReplaceDropTargetRects = DragData::AddDropTarget(
                               this,
                               AppArrangement,
                               (WindowArrangementViewDragData::DropTarget *)&rightReplaceRect,
                               1);
    if ( ReplaceDropTargetRects < 0 )
    {
      v6 = 256;
      goto LABEL_4;
    }
  }
  if ( (DropTargetEnabledList & 8) != 0 )
  {
    ReplaceDropTargetRects = DragData::AddDropTarget(
                               this,
                               (WindowArrangementViewDragData::DropLocation)4,
                               (WindowArrangementViewDragData::DropTarget *)&this->m_rectMonitor,
                               1);
    if ( ReplaceDropTargetRects < 0 )
    {
      v6 = 265;
      goto LABEL_4;
    }
  }
  if ( (DropTargetEnabledList & 0x10) != 0 )
  {
    leftItem.ptr_ = 0LL;
    *(_QWORD *)&rightReplaceRect.left = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rightReplaceRect);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&leftItem);
    LeftAndRightItems = DragData::GetLeftAndRightItems(this, &leftItem.ptr_, (IAppLayoutItem **)&rightReplaceRect);
    ReplaceDropTargetRects = LeftAndRightItems;
    if ( LeftAndRightItems < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x114u,
        "shell\\twinui\\tabletmode\\lib\\dragdata.cpp",
        LeftAndRightItems);
LABEL_33:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rightReplaceRect);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&leftItem);
      return (unsigned int)ReplaceDropTargetRects;
    }
    ptr = this->m_appLayout.ptr_;
    dragItem.ptr_ = 0LL;
    v11 = ptr->ContainsView(ptr, this->m_dragView.ptr_);
    v12 = this->m_appLayout.ptr_;
    if ( v11 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&dragItem);
      v13 = v12->FindViewItem(v12, this->m_dragView.ptr_, &dragItem.ptr_, 0LL);
      ReplaceDropTargetRects = v13;
      if ( v13 < 0 )
      {
        v14 = 281;
LABEL_32:
        wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v14, "shell\\twinui\\tabletmode\\lib\\dragdata.cpp", v13);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&dragItem);
        goto LABEL_33;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&dragItem);
      v13 = v12->FindBufferItem(v12, &dragItem.ptr_, 0LL);
      ReplaceDropTargetRects = v13;
      if ( v13 < 0 )
      {
        v14 = 289;
        goto LABEL_32;
      }
    }
    v15 = dragItem.ptr_->IsEqual(dragItem.ptr_, leftItem.ptr_);
    leftReplaceRect = 0LL;
    if ( v15 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, Geometry::CRect *))(**(_QWORD **)&rightReplaceRect.left + 48LL))(
        *(_QWORD *)&rightReplaceRect.left,
        0LL,
        &leftReplaceRect);
      v16 = leftReplaceRect.right - MulDiv(leftReplaceRect.right - leftReplaceRect.left, 50, 100);
    }
    else
    {
      leftItem.ptr_->GetRect(leftItem.ptr_, ALRT_LAYOUT, &leftReplaceRect);
      v16 = MulDiv(leftReplaceRect.right - leftReplaceRect.left, 50, 100) + leftReplaceRect.left;
    }
    leftReplaceRect = this->m_rectMonitor;
    leftReplaceRect.right = v16;
    v13 = DragData::AddDropTarget(this, Launcher, (WindowArrangementViewDragData::DropTarget *)&leftReplaceRect, 1);
    ReplaceDropTargetRects = v13;
    if ( v13 < 0 )
    {
      v14 = 317;
      goto LABEL_32;
    }
    leftReplaceRect = this->m_rectMonitor;
    leftReplaceRect.left = v16;
    v13 = DragData::AddDropTarget(
            this,
            AppArrangement,
            (WindowArrangementViewDragData::DropTarget *)&leftReplaceRect,
            1);
    ReplaceDropTargetRects = v13;
    if ( v13 < 0 )
    {
      v14 = 321;
      goto LABEL_32;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&dragItem);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rightReplaceRect);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&leftItem);
  }
  if ( (DropTargetEnabledList & 0x20) != 0 )
  {
    *(_QWORD *)&leftReplaceRect.left = 0LL;
    *(_QWORD *)&leftReplaceRect.right = 0LL;
    *(_QWORD *)&rightReplaceRect.left = 0LL;
    *(_QWORD *)&rightReplaceRect.right = 0LL;
    ReplaceDropTargetRects = DragData::GetReplaceDropTargetRects(this, &leftReplaceRect, &rightReplaceRect);
    if ( ReplaceDropTargetRects < 0 )
    {
      v6 = 328;
      goto LABEL_4;
    }
    ReplaceDropTargetRects = DragData::AddDropTarget(
                               this,
                               DefaultSwitchOrCrossfade,
                               (WindowArrangementViewDragData::DropTarget *)&leftReplaceRect,
                               1);
    if ( ReplaceDropTargetRects < 0 )
    {
      v6 = 329;
      goto LABEL_4;
    }
    ReplaceDropTargetRects = DragData::AddDropTarget(
                               this,
                               DesktopStyleAppArrangement,
                               (WindowArrangementViewDragData::DropTarget *)&rightReplaceRect,
                               1);
    if ( ReplaceDropTargetRects < 0 )
    {
      v6 = 330;
      goto LABEL_4;
    }
  }
  return 0LL;
}
