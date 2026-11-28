/*
 * XREFs of ?GetClassInfoW@CInfoBarHostModule@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180113430
 * Callers:
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x180113800 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CInfoBarHostModule::GetClassInfoW(CInfoBarHostModule *this)
{
  return CInfoBarHostModule::Class;
}
