/*
 * XREFs of ?GetClassInfoW@CProperTreeHost@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1800A0650
 * Callers:
 *     ?_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ @ 0x18009FD00 (-_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CProperTreeHost::GetClassInfoW(CProperTreeHost *this)
{
  return CProperTreeHost::Class;
}
