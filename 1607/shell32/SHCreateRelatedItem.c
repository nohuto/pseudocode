/*
 * XREFs of SHCreateRelatedItem @ 0x180309190
 * Callers:
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D414 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18025B298 (-_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GU.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803703B0 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 * Callees:
 *     ?s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18018A984 (-s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_VerifyIID@@YAJAEBU_GUID@@@Z @ 0x18018ABA4 (-_VerifyIID@@YAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall SHCreateRelatedItem(struct IShellItem *a1, struct _GUID *a2, _QWORD *a3)
{
  __int64 result; // rax
  const struct _GUID *v5; // rcx
  void **v6; // r11

  *a3 = 0LL;
  result = _VerifyIID(a2);
  if ( (int)result >= 0 )
    return CRelatedItem::s_CreateInstance(a1, v5, v6);
  return result;
}
