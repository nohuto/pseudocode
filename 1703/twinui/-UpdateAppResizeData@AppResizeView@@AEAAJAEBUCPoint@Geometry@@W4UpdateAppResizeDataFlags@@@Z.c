/*
 * XREFs of ?UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z @ 0x18046CFC0
 * Callers:
 *     ?OnApplicationViewChanged@AppResizeView@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18046C400 (-OnApplicationViewChanged@AppResizeView@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@P.c)
 *     ?OnPointerUp@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z @ 0x18046C470 (-OnPointerUp@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z.c)
 *     ?OnPointerUpdate@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z @ 0x18046C4F0 (-OnPointerUpdate@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18046BF04 (-InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x18046D1B8 (-UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDrop.c)
 */

__int64 __fastcall AppResizeView::UpdateAppResizeData(
        AppResizeView *this,
        const Geometry::CPoint *point,
        UpdateAppResizeDataFlags flags)
{
  char v3; // di
  HRESULT v6; // eax
  unsigned int v7; // esi
  unsigned __int8 v9; // si
  HRESULT inited; // eax
  unsigned int v11; // ebx
  int x; // eax
  int left; // edx
  int v14; // ecx
  int y; // r8d
  int v16; // eax
  int top; // ecx
  int v18; // r9d
  int v19; // edi
  IAppResizeData *ptr; // rcx
  bool v21; // zf
  HRESULT updated; // eax
  unsigned int v23; // edi
  Geometry::CPoint newPoint; // [rsp+30h] [rbp-58h] BYREF
  ResizeDropTarget newDropTarget; // [rsp+38h] [rbp-50h] BYREF
  ResizeDropTarget oldDropTarget; // [rsp+50h] [rbp-38h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v3 = flags;
  if ( (flags & 2) != 0 )
  {
    v6 = this->m_appResizeData.ptr_->RecomputeDropTargets(this->m_appResizeData.ptr_);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1C7u,
        "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        v6);
      return v7;
    }
  }
  v9 = 1;
  if ( (v3 & 1) != 0 )
  {
    this->m_appResizeData.ptr_->ResetState(this->m_appResizeData.ptr_);
    inited = AppResizeView::InitAppResizeData(this, point);
    v11 = inited;
    if ( inited < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1CFu,
        "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        inited);
      return v11;
    }
    return 0LL;
  }
  x = point->x;
  left = this->m_layoutEnv.rcWorkArea.left;
  v14 = this->m_layoutEnv.rcWorkArea.right - 1;
  if ( v14 < point->x )
    x = this->m_layoutEnv.rcWorkArea.right - 1;
  if ( left <= x )
  {
    left = point->x;
    if ( v14 < point->x )
      left = this->m_layoutEnv.rcWorkArea.right - 1;
  }
  y = point->y;
  v16 = y;
  top = this->m_layoutEnv.rcWorkArea.top;
  v18 = this->m_layoutEnv.rcWorkArea.bottom - 1;
  if ( v18 < y )
    v16 = this->m_layoutEnv.rcWorkArea.bottom - 1;
  if ( top <= v16 )
  {
    top = point->y;
    if ( v18 < y )
      top = this->m_layoutEnv.rcWorkArea.bottom - 1;
  }
  newPoint.x = left;
  newPoint.y = top;
  v19 = v3 & 4;
  if ( v19 || left != this->m_point.x || top != this->m_point.y )
  {
    this->m_appResizeData.ptr_->GetDropTarget(this->m_appResizeData.ptr_, &oldDropTarget);
    ptr = this->m_appResizeData.ptr_;
    newDropTarget.rect.bottom = 0;
    *(__m128i *)&newDropTarget.location = _mm_load_si128((const __m128i *)&_xmm);
    ptr->UpdateDropTarget(ptr, &newPoint, &newDropTarget);
    if ( !v19 )
    {
      v21 = newDropTarget.location == oldDropTarget.location;
      if ( newDropTarget.location != oldDropTarget.location )
      {
LABEL_25:
        updated = AppResizeView::UpdateDropFeedback(
                    this,
                    oldDropTarget.location,
                    newDropTarget.location,
                    &newPoint,
                    (UpdateDropFeedbackFlags)(v9 | (!v21 ? 6 : 2)));
        v23 = updated;
        if ( updated < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x1EBu,
            "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
            updated);
          return v23;
        }
        this->m_point = newPoint;
        return 0LL;
      }
      if ( ((newDropTarget.location - 2) & 0xFFFFFFFD) != 0 )
        v9 = 0;
    }
    v21 = newDropTarget.location == oldDropTarget.location;
    goto LABEL_25;
  }
  return 0LL;
}
