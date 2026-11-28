/*
 * XREFs of ?ShouldShowExtension@CFileSysItemString@@UEAAHXZ @ 0x1801747E0
 * Callers:
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1801721B0 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x180175500 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 *     ?_ShowExtension@CFSFolder@@IEAAHPEBU_ITEMID_CHILD@@PEFBUIDFOLDER@@@Z @ 0x1804423C0 (-_ShowExtension@CFSFolder@@IEAAHPEBU_ITEMID_CHILD@@PEFBUIDFOLDER@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysItemString::ShouldShowExtension(CFileSysItemString *this)
{
  return CFileExtension::_ShouldShowExtension(
           this,
           (((*(_BYTE *)(*((_QWORD *)this + 73) + 2LL) & 0x37) - 49) & 0xFB) == 0);
}
