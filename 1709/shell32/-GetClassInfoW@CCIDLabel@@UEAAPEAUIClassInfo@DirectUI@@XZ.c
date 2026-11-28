/*
 * XREFs of ?GetClassInfoW@CCIDLabel@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18006A330
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180068920 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CCIDLabel::GetClassInfoW(CCIDLabel *this)
{
  return CCIDLabel::Class;
}
