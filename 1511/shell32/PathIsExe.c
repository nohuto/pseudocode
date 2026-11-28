/*
 * XREFs of PathIsExe @ 0x1800B7C30
 * Callers:
 *     PathIsExeStub @ 0x18001C7D0 (PathIsExeStub.c)
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x180078A64 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180078BEC (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?_InitSource@CAssocPerceivedElement@@MEAAJXZ @ 0x1800B7B50 (-_InitSource@CAssocPerceivedElement@@MEAAJXZ.c)
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x1800B7F90 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1801352FC (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18015E9D0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?ReservedExtension@@YAHPEBG@Z @ 0x180242470 (-ReservedExtension@@YAHPEBG@Z.c)
 *     ?_PathIsExe@@YAHPEBG@Z @ 0x180243638 (-_PathIsExe@@YAHPEBG@Z.c)
 *     IsElevationRequired @ 0x1802456F0 (IsElevationRequired.c)
 *     PathIsShortcut @ 0x1802460E4 (PathIsShortcut.c)
 *     PathIsShortcutToProgram @ 0x1802560DC (PathIsShortcutToProgram.c)
 *     FindExecutableW @ 0x18027AD90 (FindExecutableW.c)
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x180280618 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     ?InitFXI@CFSFolderExtractIcon@@QEAAJPEBGIG@Z @ 0x180421998 (-InitFXI@CFSFolderExtractIcon@@QEAAJPEBGIG@Z.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x18045AF4C (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHHGPEAH@Z @ 0x180461330 (-_EnsureIconIndex@CFileExtension@@IEAAJHHGPEAH@Z.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x18046C2A8 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x18049DF18 (-_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsExe(PCWSTR pszPath)
{
  const WCHAR *ExtensionW; // rax

  ExtensionW = PathFindExtensionW(pszPath);
  return OnExtList(L".cmd", ExtensionW);
}
