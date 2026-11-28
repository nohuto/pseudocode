/*
 * XREFs of ?GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180175718
 * Callers:
 *     ?_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1801769C0 (-_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 *     ?_GetPlaceholderStates@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180195D30 (-_GetPlaceholderStates@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D414 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?_FindDataFromIDFolder@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x18043E5C8 (-_FindDataFromIDFolder@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagWIN32_FIND_DATA.c)
 * Callees:
 *     ?_IsReal@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z @ 0x18016EFBC (-_IsReal@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CFileSysItemString::GetFindData(
        const struct IDFOLDER **a1,
        char a2,
        struct tagWIN32_FIND_DATA_EX *a3)
{
  void *v4; // r9

  if ( (a2 & 2) != 0 || (unsigned int)CFSFolder::_IsReal((CFSFolder *)a1, a1[73]) )
    return CFileSysItemString::_GetFindDataAllowSimpleHelper((CFileSysItemString *)a1, a3);
  memset_0(v4, 0, 0x268uLL);
  return 2147500037LL;
}
