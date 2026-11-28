/*
 * XREFs of ?GetAppRectOld@CAppLayoutOperationItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x1804E6990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutOperationItem::GetAppRectOld(
        CAppLayoutOperationItem *this,
        APP_LAYOUT_RECT_TYPE rectType,
        tagRECT *prcAppOld)
{
  Geometry::CRect *p_rcWindowOld; // rdx

  SetRectEmpty(prcAppOld);
  if ( rectType )
  {
    if ( rectType != ALRT_WINDOW )
      return;
    p_rcWindowOld = &this->_rcWindowOld;
  }
  else
  {
    p_rcWindowOld = &this->_rcLayoutOld;
  }
  CopyRect(prcAppOld, p_rcWindowOld);
}
