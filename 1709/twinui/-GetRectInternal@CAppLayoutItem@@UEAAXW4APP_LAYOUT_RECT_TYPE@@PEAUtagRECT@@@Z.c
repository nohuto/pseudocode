/*
 * XREFs of ?GetRectInternal@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x1804A9F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutItem::GetRectInternal(CAppLayoutItem *this, APP_LAYOUT_RECT_TYPE rectType, tagRECT *prcItem)
{
  Geometry::CRect *p_rcItemWindow; // rdx

  if ( rectType )
  {
    if ( rectType != ALRT_WINDOW )
      return;
    p_rcItemWindow = &this->_rcItemWindow;
  }
  else
  {
    p_rcItemWindow = &this->_rcItemLayout;
  }
  CopyRect(prcItem, p_rcItemWindow);
}
