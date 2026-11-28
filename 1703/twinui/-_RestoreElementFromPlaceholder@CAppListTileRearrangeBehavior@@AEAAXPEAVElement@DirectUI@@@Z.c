/*
 * XREFs of ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802EC990
 * Callers:
 *     ?CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ @ 0x1802EC070 (-CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802EC0E0 (-CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1802ECA44 (-_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::_RestoreElementFromPlaceholder(
        CAppListTileRearrangeBehavior *this,
        DirectUI::Element *peOriginal)
{
  int LayoutPos; // eax
  int v5; // eax
  int v6; // eax
  int Width; // eax
  int Height; // eax

  CAppListTileRearrangeBehavior::_SetElementLayered(this, peOriginal, 0);
  LayoutPos = DirectUI::Element::GetLayoutPos(this->_peReorderPlaceholder);
  DirectUI::Element::SetLayoutPos(peOriginal, LayoutPos);
  v5 = DirectUI::Element::GetX(this->_peReorderPlaceholder);
  DirectUI::Element::SetX(peOriginal, v5);
  v6 = DirectUI::Element::GetY(this->_peReorderPlaceholder);
  DirectUI::Element::SetY(peOriginal, v6);
  Width = DirectUI::Element::GetWidth(this->_peReorderPlaceholder);
  DirectUI::Element::SetWidth(peOriginal, Width);
  Height = DirectUI::Element::GetHeight(this->_peReorderPlaceholder);
  DirectUI::Element::SetHeight(peOriginal, Height);
  DirectUI::Element::Destroy(this->_peReorderPlaceholder, 0);
  this->_peReorderPlaceholder = 0LL;
}
