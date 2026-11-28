/*
 * XREFs of ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800DC520
 * Callers:
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800DB280 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?GetVisibleRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x1800B8E50 (-GetVisibleRect@CSwitchItemGrid@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?GetVerticalSegment@CRect@Geometry@@QEBA?AUCSegment1D@2@XZ @ 0x1800B92F0 (-GetVerticalSegment@CRect@Geometry@@QEBA-AUCSegment1D@2@XZ.c)
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1800DB99C (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?GetCoordinateMapping@CScrollViewer@@UEAA?AVElementMapping@@XZ @ 0x1800DC190 (-GetCoordinateMapping@CScrollViewer@@UEAA-AVElementMapping@@XZ.c)
 *     ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x1800DC710 (-IsHorizontal@CScrollViewer@@UEAA_NXZ.c)
 *     ?GetVisibleBounds@IMultitaskingViewElement@@UEAA?AUCRect@Geometry@@XZ @ 0x1800DC740 (-GetVisibleBounds@IMultitaskingViewElement@@UEAA-AUCRect@Geometry@@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CScrollViewer::ScrollIntoView(CScrollViewer *this, IMultitaskingViewElement *pElement)
{
  __int64 (*GetVisibleBounds)(void); // rax
  char IsHorizontal; // al
  Geometry::CSegment1D *(__fastcall *v6)(Geometry::CRect *, Geometry::CSegment1D *); // r14
  Geometry::CRect *(__fastcall *v7)(IMultitaskingViewElement *, Geometry::CRect *); // rax
  Geometry::CRect *VisibleBounds; // rax
  CMultitaskingViewElementBase::PointerTracking *p_pointerTracking; // rdi
  Geometry::CRect *v10; // rbx
  ElementMapping *(__fastcall *v11)(CScrollViewer *, ElementMapping *); // rax
  CScrollViewer *v12; // rcx
  ElementMapping *CoordinateMapping; // rax
  __m128i v14; // xmm0
  int cx; // ecx
  int v16; // edx
  int v17; // ecx
  Geometry::CSegment1D *VerticalSegment; // rax
  Geometry::CSegment1D v19; // rbx
  CSwitchItemGrid *v20; // rcx
  HRESULT (__fastcall *SetParent)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  Geometry::CRect *VisibleRect; // rax
  __m128i *v23; // rcx
  int v24; // eax
  __m128i v25; // xmm0
  Geometry::CSegment1D *v26; // rax
  Geometry::CSegment1D *v27; // r8
  unsigned __int64 v28; // rax
  int v29; // edx
  ElementMapping v30; // [rsp+20h] [rbp-50h] BYREF
  Geometry::CSegment1D v31; // [rsp+28h] [rbp-48h] BYREF
  __m128i elementSegment; // [rsp+30h] [rbp-40h] OVERLAPPED BYREF
  Geometry::CRect result; // [rsp+40h] [rbp-30h] BYREF
  Geometry::CRect v34; // [rsp+50h] [rbp-20h] BYREF

  GetVisibleBounds = (__int64 (*)(void))this->GetVisibleBounds;
  if ( (char *)GetVisibleBounds == (char *)CScrollViewer::IsHorizontal )
    IsHorizontal = CScrollViewer::IsHorizontal(this);
  else
    IsHorizontal = GetVisibleBounds();
  v6 = Geometry::CRect::GetHorizontalSegment;
  if ( !IsHorizontal )
    v6 = Geometry::CRect::GetVerticalSegment;
  v7 = pElement->GetVisibleBounds;
  if ( v7 == IMultitaskingViewElement::GetVisibleBounds )
    VisibleBounds = IMultitaskingViewElement::GetVisibleBounds(pElement, &result);
  else
    VisibleBounds = v7(pElement, &result);
  p_pointerTracking = &this[-1]._pointerTracking;
  v10 = VisibleBounds;
  v11 = *(ElementMapping *(__fastcall **)(CScrollViewer *, ElementMapping *))(*(_QWORD *)&this[-1]._pointerTracking.state
                                                                            + 120LL);
  v12 = (CScrollViewer *)((char *)this - 200);
  if ( v11 == CScrollViewer::GetCoordinateMapping )
    CoordinateMapping = CScrollViewer::GetCoordinateMapping(v12, &v30);
  else
    CoordinateMapping = v11(v12, &v30);
  elementSegment = *(__m128i *)v10;
  v14 = elementSegment;
  cx = CoordinateMapping->m_ParentToChildOffset.cx;
  v16 = -CoordinateMapping->m_ParentToChildOffset.cy;
  elementSegment.m128i_i32[3] -= CoordinateMapping->m_ParentToChildOffset.cy;
  v17 = -cx;
  elementSegment.m128i_i32[2] += v17;
  elementSegment.m128i_i32[1] += v16;
  elementSegment.m128i_i32[0] = v17 + _mm_cvtsi128_si32(v14);
  if ( v6 == Geometry::CRect::GetVerticalSegment )
    VerticalSegment = Geometry::CRect::GetVerticalSegment((Geometry::CRect *)&elementSegment, &v31);
  else
    VerticalSegment = v6((Geometry::CRect *)&elementSegment, &v31);
  v19 = *VerticalSegment;
  v20 = *(CSwitchItemGrid **)&p_pointerTracking[3].downEvent._inputType;
  *(Geometry::CSegment1D *)elementSegment.m128i_i8 = *VerticalSegment;
  SetParent = v20->SetParent;
  if ( (char *)SetParent == (char *)CSwitchItemGrid::GetVisibleRect )
    VisibleRect = CSwitchItemGrid::GetVisibleRect(v20, &v34);
  else
    VisibleRect = (Geometry::CRect *)((__int64 (__fastcall *)(CSwitchItemGrid *, Geometry::CRect *))SetParent)(
                                       v20,
                                       &v34);
  v23 = (__m128i *)VisibleRect;
  v24 = -p_pointerTracking->lastEvent._ptPixel.y;
  v30.m_ParentToChildOffset.cx = -p_pointerTracking->lastEvent._ptPixel.x;
  v30.m_ParentToChildOffset.cy = v24;
  v25 = *v23;
  result.right = v23->m128i_i64[1] - v30.m_ParentToChildOffset.cx;
  result.bottom = v25.m128i_i32[3] - v24;
  result.top = v25.m128i_i32[1] - v24;
  result.left = _mm_cvtsi128_si32(v25) - v30.m_ParentToChildOffset.cx;
  if ( v6 == Geometry::CRect::GetVerticalSegment )
    v26 = Geometry::CRect::GetVerticalSegment(&result, &v31);
  else
    v26 = v6(&result, &v31);
  v27 = v26;
  if ( v19.begin < v26->begin || elementSegment.m128i_i32[1] > (int)HIDWORD(*(unsigned __int64 *)v26) )
  {
    v28 = HIDWORD(*(unsigned __int64 *)v26);
    if ( elementSegment.m128i_i32[1] <= (int)v28 )
    {
      if ( v19.begin >= v27->begin )
        return;
      v29 = v27->begin + this->_rcElementPosition.left - v19.begin;
    }
    else
    {
      v29 = v28 + this->_rcElementPosition.left - elementSegment.m128i_i32[1];
    }
    CScrollViewer::_ApplyScroll((CScrollViewer *)((char *)this - 200), v29, 0);
  }
}
