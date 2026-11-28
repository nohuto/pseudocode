/*
 * XREFs of ?IsExternalDrag@ElementDragData@@AEAA_NXZ @ 0x18033AC48
 * Callers:
 *     ?DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18033A61C (-DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800B92AC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?ApplyMargins@RelativeMargins@@QEAA?AUCRect@Geometry@@AEBU23@@Z @ 0x1800D65E0 (-ApplyMargins@RelativeMargins@@QEAA-AUCRect@Geometry@@AEBU23@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetExternalDragProgress@ElementDragData@@AEAAMXZ @ 0x18033ABCC (-GetExternalDragProgress@ElementDragData@@AEAAMXZ.c)
 */

bool __fastcall ElementDragData::IsExternalDrag(ElementDragData *this)
{
  __int64 v2; // rcx
  const Geometry::CRect *v4; // rax
  Geometry::CRect internalDragRect; // [rsp+20h] [rbp-38h] BYREF
  tagPOINT point; // [rsp+30h] [rbp-28h] BYREF

  if ( ElementDragData::GetExternalDragProgress(this) > 1.0 )
    return 1;
  v4 = (const Geometry::CRect *)(*(__int64 (__fastcall **)(_QWORD, tagPOINT *))(**(_QWORD **)(v2 + 40) + 88LL))(
                                  *(_QWORD *)(v2 + 40),
                                  &point);
  RelativeMargins::ApplyMargins(&this->m_dragMetrics.externalDragMargin, &internalDragRect, v4);
  point = (tagPOINT)this->m_lastEvent._ptPixel;
  return !Geometry::CRect::Contains(&internalDragRect, &point);
}
