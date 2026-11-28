/*
 * XREFs of ?GetCoordinateMapping@CScrollViewer@@UEAA?AVElementMapping@@XZ @ 0x1800DC190
 * Callers:
 *     ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800DC520 (-ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z @ 0x1800EAD50 (-get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z.c)
 * Callees:
 *     ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x1800DC710 (-IsHorizontal@CScrollViewer@@UEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

ElementMapping *__fastcall CScrollViewer::GetCoordinateMapping(CScrollViewer *this, ElementMapping *result)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0> *v4; // rcx
  __int64 (*IsHorizontal)(void); // rax
  char v6; // al
  int top; // eax
  ElementMapping v9; // [rsp+30h] [rbp+8h]

  v4 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0>;
  IsHorizontal = (__int64 (*)(void))v4->IsHorizontal;
  if ( (char *)IsHorizontal == (char *)CScrollViewer::IsHorizontal )
    v6 = CScrollViewer::IsHorizontal((CScrollViewer *)v4);
  else
    v6 = IsHorizontal();
  if ( v6 )
  {
    v9.m_ParentToChildOffset.cx = -(this->_rcElementPosition.left + this->_cxyScrollOffset);
    top = this->_rcElementPosition.top;
  }
  else
  {
    v9.m_ParentToChildOffset.cx = -this->_rcElementPosition.left;
    top = this->_rcElementPosition.top + this->_cxyScrollOffset;
  }
  v9.m_ParentToChildOffset.cy = -top;
  *result = v9;
  return result;
}
