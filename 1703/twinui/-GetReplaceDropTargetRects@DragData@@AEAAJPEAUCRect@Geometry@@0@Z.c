/*
 * XREFs of ?GetReplaceDropTargetRects@DragData@@AEAAJPEAUCRect@Geometry@@0@Z @ 0x18046F888
 * Callers:
 *     ?InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x18046FA30 (-InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetLeftAndRightItems@DragData@@AEAAJPEAPEAUIAppLayoutItem@@0@Z @ 0x18046F7E0 (-GetLeftAndRightItems@DragData@@AEAAJPEAPEAUIAppLayoutItem@@0@Z.c)
 */

__int64 __fastcall DragData::GetReplaceDropTargetRects(
        DragData *this,
        Geometry::CRect *leftReplaceRect,
        Geometry::CRect *rightReplaceRect)
{
  HRESULT LeftAndRightItems; // eax
  unsigned int v7; // ebx
  int right; // eax
  int left; // eax
  int v10; // ecx
  Microsoft::WRL::ComPtr<IAppLayoutItem> rightItem; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> leftItem; // [rsp+28h] [rbp-38h] BYREF
  Geometry::CRect leftItemRect; // [rsp+30h] [rbp-30h] BYREF
  Geometry::CRect rightItemRect; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]

  leftItem.ptr_ = 0LL;
  rightItem.ptr_ = 0LL;
  *leftReplaceRect = 0LL;
  *rightReplaceRect = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rightItem);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&leftItem);
  LeftAndRightItems = DragData::GetLeftAndRightItems(this, &leftItem.ptr_, &rightItem.ptr_);
  v7 = LeftAndRightItems;
  if ( LeftAndRightItems >= 0 )
  {
    leftItemRect = 0LL;
    leftItem.ptr_->GetRect(leftItem.ptr_, ALRT_LAYOUT, &leftItemRect);
    rightItemRect = 0LL;
    rightItem.ptr_->GetRect(rightItem.ptr_, ALRT_LAYOUT, &rightItemRect);
    right = leftItemRect.right;
    *leftReplaceRect = this->m_rectMonitor;
    leftReplaceRect->right = right;
    left = rightItemRect.left;
    *rightReplaceRect = this->m_rectMonitor;
    rightReplaceRect->left = left;
    v10 = (left - leftReplaceRect->right) / 2 + leftReplaceRect->right;
    leftReplaceRect->right = v10;
    v7 = 0;
    rightReplaceRect->left = v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x181u,
      "shell\\twinui\\tabletmode\\lib\\dragdata.cpp",
      LeftAndRightItems);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rightItem);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&leftItem);
  return v7;
}
