/*
 * XREFs of ?OnDetach@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802EC2D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileRearrangeBehavior::OnDetach(CAppListTileRearrangeBehavior *this, DirectUI::Element *pe)
{
  HGADGET DisplayNode; // rax

  DisplayNode = DirectUI::Element::GetDisplayNode(this->_pAttachedElement);
  SetGadgetStyle(DisplayNode, 0LL, 0x2000LL);
  this->_pAttachedElement = 0LL;
  return 0LL;
}
