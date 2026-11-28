/*
 * XREFs of ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x1802EC558
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802EC1B0 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801DCB74 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x1804C43D4 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x1804C4538 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

tagPOINT __fastcall CAppListTileRearrangeBehavior::_AdjustElementPositionForBoundsAndRails(
        CAppListTileRearrangeBehavior *this,
        Geometry::CPoint *ptUnadjustedNewPosition,
        Geometry::CPoint *a3)
{
  DirectUI::Element *pAttachedElement; // rsi
  DirectUI::Element *Parent; // rax
  int left; // r14d
  int cx; // edi
  int right; // eax
  int x; // esi
  int v11; // r14d
  int v12; // r12d
  int y; // edi
  bool v14; // r15
  tagPOINT Location; // rax
  int v16; // ebx
  tagPOINT v17; // rax
  bool v18; // al
  tagSIZE sizeElement; // [rsp+20h] [rbp-28h]
  DirectUI::Element *pe; // [rsp+28h] [rbp-20h]
  tagRECT rcHorizontalClipAllowance; // [rsp+30h] [rbp-18h]
  Geometry::CPoint ptNewPosition; // [rsp+98h] [rbp+50h]
  Geometry::CPoint ptNewPositiona; // [rsp+98h] [rbp+50h]
  tagPOINT ptCurrent; // [rsp+A0h] [rbp+58h] BYREF
  tagSIZE sizeParent; // [rsp+A8h] [rbp+60h]

  pAttachedElement = this->_pAttachedElement;
  ptNewPosition = *a3;
  pe = pAttachedElement;
  sizeElement = DUI_GetElementExtent(pAttachedElement);
  Parent = DirectUI::Element::GetParent(pAttachedElement);
  left = 0;
  sizeParent = DUI_GetElementExtent(Parent);
  cx = sizeParent.cx;
  right = 0;
  if ( this->_fIsTouchRearrange )
  {
    ptCurrent = 0LL;
    rcHorizontalClipAllowance = *DirectUI::Element::GetPadding(pAttachedElement, (struct DirectUI::Value **)&ptCurrent);
    CValuePtr::Release((CValuePtr *)&ptCurrent);
    right = rcHorizontalClipAllowance.right;
    left = rcHorizontalClipAllowance.left;
  }
  x = ptNewPosition.x;
  v11 = -left;
  v12 = right - sizeElement.cx + cx;
  if ( ptNewPosition.x >= v11 )
  {
    if ( ptNewPosition.x > v12 )
      x = right - sizeElement.cx + cx;
    ptNewPositiona.x = x;
  }
  else
  {
    x = v11;
    ptNewPositiona.x = v11;
  }
  y = ptNewPosition.y;
  if ( ptNewPosition.y >= 0 )
  {
    if ( ptNewPosition.y > sizeParent.cy - sizeElement.cy )
      y = sizeParent.cy - sizeElement.cy;
  }
  else
  {
    y = 0;
  }
  ptNewPositiona.y = y;
  if ( this->_fIsTouchRearrange )
  {
    v14 = 1;
    Location = DUI_GetLocation(pe, DCS_RENDER);
    v16 = Location.x;
    ptCurrent = Location;
    v17 = DUI_GetLocation(this->_peReorderPlaceholder, DCS_RENDER);
    if ( v16 != v11 )
      v14 = v16 == v12;
    v18 = ptCurrent.y == v17.y;
    if ( v14 )
    {
      if ( ptCurrent.y != v17.y )
      {
LABEL_22:
        ptNewPositiona.x = v16;
        goto LABEL_23;
      }
      if ( y != ptCurrent.y && x != v16 )
        v18 = 0;
    }
    else
    {
      ptNewPositiona.y = ptCurrent.y;
    }
    if ( !v18 )
      goto LABEL_22;
  }
LABEL_23:
  *ptUnadjustedNewPosition = ptNewPositiona;
  return (tagPOINT)ptUnadjustedNewPosition;
}
