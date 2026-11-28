/*
 * XREFs of ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802EC1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x1802EC558 (-_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPo.c)
 *     ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x1802EC6A8 (-_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPoint@Geometry@@@.c)
 *     ?_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x1802ECACC (-_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x1804C4538 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 *     ?DUI_TransformLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH1@Z @ 0x1804C478C (-DUI_TransformLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH1@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::MoveRearrange(
        CAppListTileRearrangeBehavior *this,
        const Geometry::CPoint *ptContactInWindow,
        bool fSendEvent)
{
  DirectUI::Element *pAttachedElement; // rbp
  tagPOINT v7; // rax
  int x; // ebx
  int v9; // edi
  tagPOINT Location; // rax
  int v11; // edi
  tagPOINT v12; // rax
  DUI_COORDINATES_SYSTEM v13; // edx
  const Geometry::CPoint *v14; // rdx
  Geometry::CPoint ptRearrangeContact; // [rsp+60h] [rbp+8h] BYREF
  Geometry::CPoint ptCurrent; // [rsp+78h] [rbp+20h] BYREF

  pAttachedElement = this->_pAttachedElement;
  v7 = CAppListTileRearrangeBehavior::_CalculateRearrangePoint(this, &ptCurrent);
  v9 = *(_DWORD *)(*(_QWORD *)&v7 + 4LL);
  ptRearrangeContact.x = *(_DWORD *)v7.x;
  x = ptRearrangeContact.x;
  ptRearrangeContact.y = v9;
  Location = DUI_GetLocation(pAttachedElement, DCS_RENDER);
  v11 = v9 - this->_ptContactAtLastMotion.y;
  ptCurrent.x = x + Location.x - this->_ptContactAtLastMotion.x;
  ptCurrent.y = v11 + Location.y;
  this->_ptContactAtLastMotion = ptRearrangeContact;
  v12 = CAppListTileRearrangeBehavior::_AdjustElementPositionForBoundsAndRails(this, &ptRearrangeContact);
  ptRearrangeContact = (Geometry::CPoint)DUI_TransformLocation(
                                           pAttachedElement,
                                           v13,
                                           *(_DWORD *)v12.x,
                                           *(_DWORD *)(*(_QWORD *)&v12 + 4LL),
                                           DCS_RENDER);
  if ( (int)DirectUI::Element::SetX(pAttachedElement, ptRearrangeContact.x) >= 0 )
    DirectUI::Element::SetY(pAttachedElement, ptRearrangeContact.y);
  CAppListTileRearrangeBehavior::_UpdatePlaceholderPosition(this, v14);
  CRearrangeBehavior::MoveRearrange(this, ptContactInWindow, fSendEvent);
}
