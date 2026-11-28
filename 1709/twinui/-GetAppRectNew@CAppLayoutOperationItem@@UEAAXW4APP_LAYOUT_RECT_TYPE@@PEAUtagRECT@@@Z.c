/*
 * XREFs of ?GetAppRectNew@CAppLayoutOperationItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x1804AABE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutOperationItem::GetAppRectNew(
        CAppLayoutOperationItem *this,
        APP_LAYOUT_RECT_TYPE rectType,
        tagRECT *prcAppNew)
{
  Geometry::CRect *p_rcWindowNew; // rdx

  SetRectEmpty(prcAppNew);
  if ( rectType )
  {
    if ( rectType != ALRT_WINDOW )
      return;
    p_rcWindowNew = &this->_rcWindowNew;
  }
  else
  {
    p_rcWindowNew = &this->_rcLayoutNew;
  }
  CopyRect(prcAppNew, p_rcWindowNew);
}
