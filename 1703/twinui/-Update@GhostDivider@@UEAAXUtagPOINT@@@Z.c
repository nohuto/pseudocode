/*
 * XREFs of ?Update@GhostDivider@@UEAAXUtagPOINT@@@Z @ 0x1802D76B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GhostDivider::Update(GhostDivider *this, tagPOINT pt)
{
  int y; // r9d
  int v3; // r8d

  y = this->m_position.y;
  v3 = pt.x - this->m_size.cx / 2;
  this->m_position.x = v3;
  SetWindowPos(this->_hwnd, 0LL, v3, y, 0, 0, 0x55u);
}
