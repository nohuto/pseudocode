/*
 * XREFs of ?GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18009C360
 * Callers:
 *     ??$IsSubclassOf@VHWNDElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18000A290 (--$IsSubclassOf@VHWNDElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x18009C2C8 (-DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CHWNDView::GetClassInfoW(CHWNDView *this)
{
  return CHWNDView::Class;
}
