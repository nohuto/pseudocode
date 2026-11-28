/*
 * XREFs of ?GetFolderIconId@CFSFolder@@IEAA?AW4SHSTOCKICONID@@XZ @ 0x180173598
 * Callers:
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180173194 (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18019B8C0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ?IsBlueFoldersEnabled@@YA_NXZ @ 0x18015570C (-IsBlueFoldersEnabled@@YA_NXZ.c)
 *     ?ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z @ 0x180486F6C (-ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CFSFolder::GetFolderIconId(LPCWCH *this)
{
  __int64 result; // rax
  bool v3; // zf

  if ( !(unsigned __int8)IsBlueFoldersEnabled() )
    return 3LL;
  v3 = !ShouldApplyBlueFoldersToFolder(this[56]);
  result = 176LL;
  if ( v3 )
    return 3LL;
  return result;
}
