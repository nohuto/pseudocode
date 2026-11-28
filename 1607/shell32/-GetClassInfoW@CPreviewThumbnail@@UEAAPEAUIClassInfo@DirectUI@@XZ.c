/*
 * XREFs of ?GetClassInfoW@CPreviewThumbnail@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1801157C0
 * Callers:
 *     ??$IsSubclassOf@VCPreviewThumbnail@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1800851D8 (--$IsSubclassOf@VCPreviewThumbnail@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180113AC0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CPreviewThumbnail::GetClassInfoW(CPreviewThumbnail *this)
{
  return CPreviewThumbnail::Class;
}
