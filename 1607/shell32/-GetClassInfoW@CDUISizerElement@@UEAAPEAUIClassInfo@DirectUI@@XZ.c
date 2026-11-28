/*
 * XREFs of ?GetClassInfoW@CDUISizerElement@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1801145E0
 * Callers:
 *     ??$IsSubclassOf@VCDUISizerElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18004FBE4 (--$IsSubclassOf@VCDUISizerElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x1801134F4 (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180113AC0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x180114C64 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x180115360 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CDUISizerElement::GetClassInfoW(CDUISizerElement *this)
{
  return CDUISizerElement::Class;
}
