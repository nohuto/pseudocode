/*
 * XREFs of ?GetClassInfoW@CInfoPane@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180110000
 * Callers:
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x180113800 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CInfoPane::GetClassInfoW(CInfoPane *this)
{
  return CInfoPane::Class;
}
