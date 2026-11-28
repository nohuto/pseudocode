/*
 * XREFs of ?GetViewportPercent@CScrollViewer@@UEAANXZ @ 0x180142B50
 * Callers:
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x180141F40 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 * Callees:
 *     ?_GetTotalRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1800238FC (-_GetTotalRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1800239B4 (-_GetVisibleRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x180141E00 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 *     ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x180142C00 (-IsHorizontal@CScrollViewer@@UEAA_NXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

double __fastcall CScrollViewer::GetViewportPercent(CScrollViewer *this)
{
  __int64 (*v2)(void); // rax
  char IsHorizontal; // al
  __int64 (__fastcall *v4)(Geometry::CRect *__hidden); // rdi
  bool (__fastcall *v5)(CScrollViewer *); // rax
  bool CanScroll; // al
  __int64 VisibleRect; // rax
  double v9; // xmm6_8
  __int64 TotalRect; // rax
  char v11[16]; // [rsp+20h] [rbp-48h] BYREF
  char v12[16]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *(__int64 (**)(void))(*(_QWORD *)this + 96LL);
  if ( (char *)v2 == (char *)CScrollViewer::IsHorizontal )
    IsHorizontal = CScrollViewer::IsHorizontal(this);
  else
    IsHorizontal = v2();
  v4 = Geometry::CRect::GetHeight;
  if ( IsHorizontal )
    v4 = Geometry::CRect::GetWidth;
  v5 = *(bool (__fastcall **)(CScrollViewer *))(*(_QWORD *)this + 64LL);
  if ( v5 == CScrollViewer::CanScroll )
    CanScroll = CScrollViewer::CanScroll(this);
  else
    CanScroll = v5(this);
  if ( !CanScroll )
    return DOUBLE_100_0;
  VisibleRect = CScrollViewer::_GetVisibleRect((__int64)this - 200, (__int64)v11);
  v9 = (double)(int)v4((Geometry::CRect *)VisibleRect);
  TotalRect = CScrollViewer::_GetTotalRect((__int64)this - 200, (__int64)v12);
  return v9 * 100.0 / (double)(int)v4((Geometry::CRect *)TotalRect);
}
