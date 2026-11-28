/*
 * XREFs of ?CalculateRearrangePointFromElement@CRearrangeBehavior@@MEAA?AUCPoint@Geometry@@PEAVElement@DirectUI@@@Z @ 0x1802E1910
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

Geometry::CPoint *__fastcall CRearrangeBehavior::CalculateRearrangePointFromElement(
        CRearrangeBehavior *this,
        Geometry::CPoint *result,
        DirectUI::Element *pElement)
{
  HGADGET DisplayNode; // rax
  Geometry::CRect rcGadget; // [rsp+20h] [rbp-28h] BYREF

  rcGadget = 0LL;
  DisplayNode = DirectUI::Element::GetDisplayNode(pElement);
  GetGadgetRect(DisplayNode, &rcGadget, 16LL);
  result->x = rcGadget.left + (rcGadget.right - rcGadget.left) / 2;
  result->y = rcGadget.top + (rcGadget.bottom - rcGadget.top) / 2;
  return result;
}
