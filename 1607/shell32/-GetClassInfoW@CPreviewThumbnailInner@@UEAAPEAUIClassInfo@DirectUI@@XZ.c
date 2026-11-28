/*
 * XREFs of ?GetClassInfoW@CPreviewThumbnailInner@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180115D60
 * Callers:
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x180113800 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180113AC0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CPreviewThumbnailInner::GetClassInfoW(CPreviewThumbnailInner *this)
{
  return CPreviewThumbnailInner::Class;
}
