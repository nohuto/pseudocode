/*
 * XREFs of ?GetClassInfoW@CAppControlHost@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1800692E0
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180068920 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CAppControlHost::GetClassInfoW(CAppControlHost *this)
{
  return CAppControlHost::Class;
}
