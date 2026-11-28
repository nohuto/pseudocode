/*
 * XREFs of ?GetScreenLocation@ContextMenuArgs@@QEBA?AUCPoint@Geometry@@PEAUIMultitaskingViewElement@@@Z @ 0x180311AC0
 * Callers:
 *     ?ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z @ 0x18030A9CC (-ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z.c)
 * Callees:
 *     ?GetScreenLocation@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@@Z @ 0x1803006BC (-GetScreenLocation@ElementHelpers@@YA-AUCRect@Geometry@@PEAUIMultitaskingViewElement@@@Z.c)
 */

Geometry::CPoint *__fastcall ContextMenuArgs::GetScreenLocation(
        ContextMenuArgs *this,
        Geometry::CPoint *result,
        IMultitaskingViewElement *element)
{
  Geometry::CRect *ScreenLocation; // rcx
  Geometry::CRect resulta; // [rsp+20h] [rbp-18h] BYREF

  if ( LODWORD(this->m_lParam) == -1 )
  {
    ScreenLocation = ElementHelpers::GetScreenLocation(&resulta, element);
    result->x = ScreenLocation->left + (ScreenLocation->right - ScreenLocation->left) / 2;
    result->y = ScreenLocation->top + (ScreenLocation->bottom - ScreenLocation->top) / 2;
  }
  else
  {
    result->x = SLOWORD(this->m_lParam);
    result->y = SWORD1(this->m_lParam);
  }
  return result;
}
