/*
 * XREFs of ?GetClassInfoW@CProperTreeHost@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180110250
 * Callers:
 *     ?_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ @ 0x180112930 (-_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CProperTreeHost::GetClassInfoW(CProperTreeHost *this)
{
  return CProperTreeHost::Class;
}
