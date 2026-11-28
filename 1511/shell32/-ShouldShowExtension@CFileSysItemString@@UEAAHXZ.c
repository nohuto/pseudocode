/*
 * XREFs of ?ShouldShowExtension@CFileSysItemString@@UEAAHXZ @ 0x180423A70
 * Callers:
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x180423460 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 *     ?_ShowExtension@CFSFolder@@IEAAHPEBU_ITEMID_CHILD@@PEFBUIDFOLDER@@@Z @ 0x18042C4F0 (-_ShowExtension@CFSFolder@@IEAAHPEBU_ITEMID_CHILD@@PEFBUIDFOLDER@@@Z.c)
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x180460A98 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysItemString::ShouldShowExtension(CFileSysItemString *this)
{
  return CFileExtension::_ShouldShowExtension(
           this,
           (((*(_BYTE *)(*((_QWORD *)this + 73) + 2LL) & 0x37) - 49) & 0xFB) == 0);
}
