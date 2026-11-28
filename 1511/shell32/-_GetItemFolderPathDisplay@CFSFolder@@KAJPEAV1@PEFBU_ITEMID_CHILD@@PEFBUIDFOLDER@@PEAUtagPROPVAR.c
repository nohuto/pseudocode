/*
 * XREFs of ?_GetItemFolderPathDisplay@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180427A80
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180116330 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ @ 0x18021B774 (-_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ.c)
 */

__int64 __fastcall CFSFolder::_GetItemFolderPathDisplay(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 result; // rax

  result = CFSFolder::_EnsureItemFolderPathDisplay((unsigned __int16 **)a1);
  if ( (int)result >= 0 )
    return InitPropVariantFromString(*((const unsigned __int16 **)a1 + 58), a4);
  return result;
}
