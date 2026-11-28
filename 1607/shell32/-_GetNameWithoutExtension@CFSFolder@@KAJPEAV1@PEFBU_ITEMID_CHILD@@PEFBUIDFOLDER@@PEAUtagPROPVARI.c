/*
 * XREFs of ?_GetNameWithoutExtension@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180440260
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNormalDisplayNameAsPropVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAUtagPROPVARIANT@@@Z @ 0x1804403F4 (-_GetNormalDisplayNameAsPropVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@.c)
 */

__int64 __fastcall CFSFolder::_GetNameWithoutExtension(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  return CFSFolder::_GetNormalDisplayNameAsPropVariant(a1, a2, 0LL);
}
