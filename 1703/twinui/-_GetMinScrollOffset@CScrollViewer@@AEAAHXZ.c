/*
 * XREFs of ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ @ 0x180186C1C
 * Callers:
 *     ?GetScrollPercent@CScrollViewer@@UEAANXZ @ 0x180339870 (-GetScrollPercent@CScrollViewer@@UEAANXZ.c)
 *     ?SetScrollPercent@CScrollViewer@@UEAAXN@Z @ 0x180339A20 (-SetScrollPercent@CScrollViewer@@UEAAXN@Z.c)
 * Callees:
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1800CD748 (-_GetVisibleRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetTotalRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x180186CB4 (-_GetTotalRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 */

__int64 __fastcall CScrollViewer::_GetMinScrollOffset(CScrollViewer *this)
{
  Geometry::CRect *VisibleRect; // rax
  int v3; // ebx
  Geometry::CRect *TotalRect; // rax
  int v5; // ecx
  Geometry::CRect *v6; // rax
  Geometry::CRect *v7; // rax
  Geometry::CRect result; // [rsp+20h] [rbp-38h] BYREF
  Geometry::CRect v10; // [rsp+30h] [rbp-28h] BYREF

  if ( this->IsHorizontal(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0>) )
  {
    VisibleRect = CScrollViewer::_GetVisibleRect(this, &result);
    v3 = VisibleRect->right - VisibleRect->left;
    TotalRect = CScrollViewer::_GetTotalRect(this, &v10);
    v5 = TotalRect->left - TotalRect->right;
  }
  else
  {
    v6 = CScrollViewer::_GetVisibleRect(this, &v10);
    v3 = v6->bottom - v6->top;
    v7 = CScrollViewer::_GetTotalRect(this, &result);
    v5 = v7->top - v7->bottom;
  }
  return (unsigned int)(v3 + v5);
}
