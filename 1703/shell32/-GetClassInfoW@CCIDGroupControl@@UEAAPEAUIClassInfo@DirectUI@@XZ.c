/*
 * XREFs of ?GetClassInfoW@CCIDGroupControl@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18008AA80
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800890D0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CCIDGroupControl::GetClassInfoW(CCIDGroupControl *this)
{
  return CCIDGroupControl::Class;
}
