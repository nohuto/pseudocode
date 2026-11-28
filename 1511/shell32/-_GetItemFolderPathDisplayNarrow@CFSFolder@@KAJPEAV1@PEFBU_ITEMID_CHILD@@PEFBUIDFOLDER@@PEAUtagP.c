/*
 * XREFs of ?_GetItemFolderPathDisplayNarrow@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180427AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180116330 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ @ 0x18021B774 (-_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ.c)
 *     PathGetPathDisplayNameAlloc @ 0x180283238 (PathGetPathDisplayNameAlloc.c)
 */

__int64 __fastcall CFSFolder::_GetItemFolderPathDisplayNarrow(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 result; // rax
  const unsigned __int16 **v5; // rdi

  result = 0LL;
  v5 = (const unsigned __int16 **)((char *)a1 + 472);
  if ( !*((_QWORD *)a1 + 59) )
  {
    result = CFSFolder::_EnsureItemFolderPathDisplay((unsigned __int16 **)a1);
    if ( (int)result < 0 )
      return result;
    result = PathGetPathDisplayNameAlloc(*((const WCHAR **)a1 + 58), v5);
  }
  if ( (int)result >= 0 )
    return InitPropVariantFromString(*v5, a4);
  return result;
}
