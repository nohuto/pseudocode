/*
 * XREFs of ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ @ 0x18023A490
 * Callers:
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x18023A28C (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 *     ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x18023A9F8 (-OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

Geometry::CRect *__fastcall BadgeWindow::GetRect(BadgeWindow *this, Geometry::CRect *result)
{
  *(_QWORD *)&result->left = 0LL;
  *(_QWORD *)&result->right = 0LL;
  GetWindowRect(this->_hwnd, result);
  return result;
}
