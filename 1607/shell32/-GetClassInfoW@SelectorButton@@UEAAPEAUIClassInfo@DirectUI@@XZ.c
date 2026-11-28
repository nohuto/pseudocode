/*
 * XREFs of ?GetClassInfoW@SelectorButton@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180116880
 * Callers:
 *     ??$IsSubclassOf@VButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180088DF0 (--$IsSubclassOf@VButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180113AC0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall SelectorButton::GetClassInfoW(SelectorButton *this)
{
  return SelectorButton::Class;
}
