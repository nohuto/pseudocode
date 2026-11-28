/*
 * XREFs of ?GetViewportPercent@CScrollViewer@@UEAANXZ @ 0x1800D2360
 * Callers:
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x1800D1E98 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 * Callees:
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x1800D1C60 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 *     ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x1800D2A80 (-IsHorizontal@CScrollViewer@@UEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetTotalRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x18015ED90 (-_GetTotalRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x18015EE08 (-_GetVisibleRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 */

double __fastcall CScrollViewer::GetViewportPercent(CScrollViewer *this)
{
  __int64 (*GetVisibleBounds)(void); // rax
  char IsHorizontal; // al
  __int64 (__fastcall *v4)(Geometry::CRect *); // rdi
  HRESULT (__fastcall *AddChild)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  char CanScroll; // al
  Geometry::CRect *VisibleRect; // rax
  double v9; // xmm6_8
  Geometry::CRect *TotalRect; // rax
  Geometry::CRect result; // [rsp+20h] [rbp-48h] BYREF
  Geometry::CRect v12; // [rsp+30h] [rbp-38h] BYREF

  GetVisibleBounds = (__int64 (*)(void))this->GetVisibleBounds;
  if ( (char *)GetVisibleBounds == (char *)CScrollViewer::IsHorizontal )
    IsHorizontal = CScrollViewer::IsHorizontal(this);
  else
    IsHorizontal = GetVisibleBounds();
  v4 = Geometry::CRect::GetWidth;
  if ( !IsHorizontal )
    v4 = Geometry::CRect::GetHeight;
  AddChild = this->AddChild;
  if ( (char *)AddChild == (char *)CScrollViewer::CanScroll )
    CanScroll = CScrollViewer::CanScroll(this);
  else
    CanScroll = ((__int64 (__fastcall *)(CScrollViewer *))AddChild)(this);
  if ( !CanScroll )
    return DOUBLE_100_0;
  VisibleRect = CScrollViewer::_GetVisibleRect((CScrollViewer *)((char *)this - 208), &result);
  v9 = (double)(int)v4(VisibleRect);
  TotalRect = CScrollViewer::_GetTotalRect((CScrollViewer *)((char *)this - 208), &v12);
  return v9 * 100.0 / (double)(int)v4(TotalRect);
}
