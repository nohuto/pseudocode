/*
 * XREFs of ?_GetItemMode@CAppsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAW4APPITEM_MODE@@@Z @ 0x18026F9E8
 * Callers:
 *     ?BindToObject@CAppsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180081F40 (-BindToObject@CAppsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1803EA570 (-Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?GetDataFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUAPPITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801A4784 (-GetDataFromIDList@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUAPPITEM@@PEFBU_ITEMIDLIST_RELA.c)
 */

__int64 __fastcall CAppsFolder::_GetItemMode(
        CAppsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        enum APPITEM_MODE *a3)
{
  unsigned __int16 *DataFromIDList; // rax
  _DWORD *v4; // r8
  unsigned int v5; // ecx

  DataFromIDList = CItemIDFactory<APPITEM,1397772353>::GetDataFromIDList((unsigned __int16 *)a2);
  v5 = 0;
  if ( DataFromIDList )
  {
    *v4 = *((_DWORD *)DataFromIDList + 1);
  }
  else
  {
    *v4 = 0;
    return (unsigned int)-2147024809;
  }
  return v5;
}
