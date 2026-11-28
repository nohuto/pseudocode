/*
 * XREFs of ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ @ 0x1802574D0
 * Callers:
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x1802572CC (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 *     ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x180257A38 (-OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z.c)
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
