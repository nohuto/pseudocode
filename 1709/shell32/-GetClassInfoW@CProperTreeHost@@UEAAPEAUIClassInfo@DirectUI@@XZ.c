/*
 * XREFs of ?GetClassInfoW@CProperTreeHost@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18006AE80
 * Callers:
 *     ?_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ @ 0x18006A65C (-_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CProperTreeHost::GetClassInfoW(CProperTreeHost *this)
{
  return CProperTreeHost::Class;
}
