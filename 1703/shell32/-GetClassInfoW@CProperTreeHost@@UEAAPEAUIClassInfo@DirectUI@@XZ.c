/*
 * XREFs of ?GetClassInfoW@CProperTreeHost@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18008B5D0
 * Callers:
 *     ?_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ @ 0x18008ACB8 (-_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CProperTreeHost::GetClassInfoW(CProperTreeHost *this)
{
  return CProperTreeHost::Class;
}
