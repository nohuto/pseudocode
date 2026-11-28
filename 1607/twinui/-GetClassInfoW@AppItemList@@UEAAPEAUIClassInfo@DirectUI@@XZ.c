/*
 * XREFs of ?GetClassInfoW@AppItemList@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1801E34A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall AppItemList::GetClassInfoW(AppItemList *this)
{
  return AppItemList::s_pClassInfo;
}
