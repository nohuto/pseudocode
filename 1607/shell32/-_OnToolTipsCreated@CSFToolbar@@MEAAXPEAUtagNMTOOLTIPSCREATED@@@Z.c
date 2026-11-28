/*
 * XREFs of ?_OnToolTipsCreated@CSFToolbar@@MEAAXPEAUtagNMTOOLTIPSCREATED@@@Z @ 0x18051A2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSFToolbar::_OnToolTipsCreated(CSFToolbar *this, struct tagNMTOOLTIPSCREATED *a2)
{
  HWND hwndToolTips; // rcx

  hwndToolTips = a2->hwndToolTips;
  *((_QWORD *)this + 31) = hwndToolTips;
  SHSetWindowBits(hwndToolTips, 4294967280LL, 3LL, 3LL);
  SendMessageW(*((HWND *)this + 31), 0x403u, 2uLL, 0x7FFFLL);
}
