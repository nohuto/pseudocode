/*
 * XREFs of ?GetVisibleBounds@IMultitaskingViewElement@@UEAA?AUCRect@Geometry@@XZ @ 0x1800DC740
 * Callers:
 *     ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800DC520 (-ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?GetPosition@CMultitaskingViewElementBase@@UEAA?AUCRect@Geometry@@XZ @ 0x1800B58F0 (-GetPosition@CMultitaskingViewElementBase@@UEAA-AUCRect@Geometry@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Geometry::CRect *__fastcall IMultitaskingViewElement::GetVisibleBounds(
        IMultitaskingViewElement *this,
        Geometry::CRect *result)
{
  void (*GetPosition)(void); // rax

  GetPosition = (void (*)(void))this->GetPosition;
  if ( (char *)GetPosition == (char *)CMultitaskingViewElementBase::GetPosition )
    CMultitaskingViewElementBase::GetPosition((CMultitaskingViewElementBase *)this, result);
  else
    GetPosition();
  return result;
}
