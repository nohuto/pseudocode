/*
 * XREFs of ?GetFolderIconId@CFSFolder@@IEAA?AW4SHSTOCKICONID@@XZ @ 0x18021B2B8
 * Callers:
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18015E9D0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804249D0 (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 * Callees:
 *     ?IsBlueFoldersEnabled@@YA_NXZ @ 0x180465BF0 (-IsBlueFoldersEnabled@@YA_NXZ.c)
 *     ?ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z @ 0x180465E8C (-ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CFSFolder::GetFolderIconId(LPCWCH *this)
{
  bool v2; // zf
  __int64 result; // rax

  if ( !IsBlueFoldersEnabled() )
    return 3LL;
  v2 = !ShouldApplyBlueFoldersToFolder(this[56]);
  result = 176LL;
  if ( v2 )
    return 3LL;
  return result;
}
