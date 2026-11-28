/*
 * XREFs of ?_IsReal@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z @ 0x18042B368
 * Callers:
 *     ?GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x1802206F0 (-GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?_CompareFolderness@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z @ 0x180424254 (-_CompareFolderness@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z.c)
 *     ?_GetLastWriteTime@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804280F0 (-_GetLastWriteTime@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042AC90 (-_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::_IsReal(CFSFolder *this, const struct IDFOLDER *a2)
{
  __int64 result; // rax

  if ( ((*((_DWORD *)a2 + 1) + 1) & 0xFFFFFFFE) != 0 )
    return 1LL;
  result = 0LL;
  if ( *((_WORD *)a2 + 4) )
    return 1LL;
  return result;
}
