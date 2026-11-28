/*
 * XREFs of ?GetClassInfoW@CDetailsContainer@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180050520
 * Callers:
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x1801134F4 (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x180114C64 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CDetailsContainer::GetClassInfoW(CDetailsContainer *this)
{
  return CDetailsContainer::Class;
}
