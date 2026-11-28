/*
 * XREFs of ILFindFirstHiddenID @ 0x1800965E4
 * Callers:
 *     ILFindHiddenIDOn @ 0x180093524 (ILFindHiddenIDOn.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1802F70B0 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180424798 (-_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMI.c)
 *     ?_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180429000 (-_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 *     ILCloneWithHiddenID @ 0x1804F9B44 (ILCloneWithHiddenID.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall ILFindFirstHiddenID(unsigned __int16 *a1)
{
  unsigned __int64 v1; // r8
  unsigned __int16 *v2; // rdx
  unsigned __int16 v3; // r9

  v1 = *a1;
  v2 = 0LL;
  v3 = *(unsigned __int16 *)((char *)a1 + v1 - 2);
  if ( v3 )
  {
    if ( (unsigned __int64)v3 + 8 < v1 )
    {
      v2 = (unsigned __int16 *)((char *)a1 + v3);
      if ( *v2 < 8u || HIWORD(*((_DWORD *)v2 + 1)) != 0xBEEF || v3 + *v2 > (int)v1 )
        return 0LL;
    }
  }
  return v2;
}
