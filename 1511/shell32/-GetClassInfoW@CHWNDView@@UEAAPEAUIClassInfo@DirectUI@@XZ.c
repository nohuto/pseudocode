/*
 * XREFs of ?GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1800CDF30
 * Callers:
 *     ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x1800CDE7C (-DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CHWNDView::GetClassInfoW(CHWNDView *this)
{
  return CHWNDView::Class;
}
