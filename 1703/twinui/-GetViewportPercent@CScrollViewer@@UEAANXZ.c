/*
 * XREFs of ?GetViewportPercent@CScrollViewer@@UEAANXZ @ 0x1800DBFC0
 * Callers:
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x1800DB730 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 * Callees:
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1800CD748 (-_GetVisibleRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x1800DB630 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 *     ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x1800DC710 (-IsHorizontal@CScrollViewer@@UEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetTotalRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x180186CB4 (-_GetTotalRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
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
  VisibleRect = CScrollViewer::_GetVisibleRect((CScrollViewer *)((char *)this - 200), &result);
  v9 = (double)(int)v4(VisibleRect);
  TotalRect = CScrollViewer::_GetTotalRect((CScrollViewer *)((char *)this - 200), &v12);
  return v9 * 100.0 / (double)(int)v4(TotalRect);
}
