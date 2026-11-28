/*
 * XREFs of ?GetClassInfoW@CDUIViewHost@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180116A50
 * Callers:
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x18007A86C (-DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CDUIViewHost::GetClassInfoW(CDUIViewHost *this)
{
  return CDUIViewHost::Class;
}
