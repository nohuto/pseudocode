/*
 * XREFs of ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x18034E4E8
 * Callers:
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18034C680 (-CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetItem@CResultsFolder@@UEAAJHPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18034CDC0 (-GetItem@CResultsFolder@@UEAAJHPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18034D8E0 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetNameOf@CResultsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x18034DF00 (-SetNameOf@CResultsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18002CDC0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 */

__int64 __fastcall CResultsFolder::_GetFolderIndex(const ITEMIDLIST *a1)
{
  const struct _HIDDENITEMID *v1; // rax

  v1 = ILFindHiddenIDOn(a1, -1091633138);
  if ( v1 )
    return *((unsigned __int16 *)v1 + 4);
  else
    return 0xFFFFFFFFLL;
}
