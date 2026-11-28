/*
 * XREFs of PathIsExe @ 0x180046340
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180045020 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InitSource@CAssocPerceivedElement@@MEAAJXZ @ 0x180046220 (-_InitSource@CAssocPerceivedElement@@MEAAJXZ.c)
 *     PathIsExeStub @ 0x180046310 (PathIsExeStub.c)
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x1800CE3F4 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800CE57C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z @ 0x18014F058 (-_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z.c)
 *     ?InitFXI@CFSFolderExtractIcon@@QEAAJPEBGIG@Z @ 0x18014F690 (-InitFXI@CFSFolderExtractIcon@@QEAAJPEBGIG@Z.c)
 *     IsElevationRequired @ 0x18014F8C0 (IsElevationRequired.c)
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x180193F50 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18019B8C0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?ReservedExtension@@YAHPEBG@Z @ 0x18029CC54 (-ReservedExtension@@YAHPEBG@Z.c)
 *     ?_PathIsExe@@YAHPEBG@Z @ 0x18029FAA0 (-_PathIsExe@@YAHPEBG@Z.c)
 *     PathIsShortcut @ 0x1802A282C (PathIsShortcut.c)
 *     PathIsShortcutToProgram @ 0x1802B4C4C (PathIsShortcutToProgram.c)
 *     FindExecutableW @ 0x1802D9AC0 (FindExecutableW.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180481618 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x18048D1F8 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x1804A78C8 (-_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsExe(PCWSTR pszPath)
{
  const WCHAR *ExtensionW; // rax

  ExtensionW = PathFindExtensionW(pszPath);
  return OnExtList(L".cmd", ExtensionW);
}
