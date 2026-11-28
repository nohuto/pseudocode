/*
 * XREFs of ?GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA?AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@Z @ 0x1802B54D4
 * Callers:
 *     ?_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z @ 0x1802B5E80 (-_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180471D04 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CRearrangeBehavior::GetAutoScrollRegionForPoint(
        CRearrangeBehavior *this,
        const tagPOINT *ptRearrange,
        int *pnSpeedPercentage)
{
  DirectUI::Element *pAttachedElement; // rcx
  unsigned int v6; // edi
  DirectUI::Element *TopLevel; // rax
  int x; // ecx
  int v9; // eax
  Geometry::CRect elementRect; // [rsp+20h] [rbp-28h] BYREF

  pAttachedElement = this->_pAttachedElement;
  elementRect = 0LL;
  v6 = 2;
  TopLevel = DirectUI::Element::GetTopLevel(pAttachedElement);
  if ( DUI_GetElementScreenBounds(TopLevel, &elementRect) < 0 )
    return v6;
  x = ptRearrange->x;
  if ( ptRearrange->x < CRearrangeBehavior::s_nAutoScrollRegionWidth )
  {
    v6 = 0;
    if ( !pnSpeedPercentage )
      return v6;
    v9 = 100 * (CRearrangeBehavior::s_nAutoScrollRegionWidth - x);
    goto LABEL_8;
  }
  if ( elementRect.right - x - elementRect.left < CRearrangeBehavior::s_nAutoScrollRegionWidth )
  {
    v6 = 1;
    if ( !pnSpeedPercentage )
      return v6;
    v9 = 100 * (elementRect.left + CRearrangeBehavior::s_nAutoScrollRegionWidth + x - elementRect.right);
LABEL_8:
    *pnSpeedPercentage = v9 / CRearrangeBehavior::s_nAutoScrollRegionWidth;
  }
  if ( pnSpeedPercentage && *pnSpeedPercentage > 100 )
    *pnSpeedPercentage = 100;
  return v6;
}
