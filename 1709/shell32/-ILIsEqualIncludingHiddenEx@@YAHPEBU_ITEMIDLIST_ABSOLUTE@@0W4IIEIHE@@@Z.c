/*
 * XREFs of ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18002EC40
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x180024B78 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x18002CAEC (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18003C560 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18003CA84 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x1800F9820 (-DPAPidlCompare@@YAHPEBX0_J@Z.c)
 *     ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C0DB0 (-EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18023D4E0 (-GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x180314F50 (-DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z @ 0x180316440 (-_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@.c)
 *     ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1803FCD00 (-_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwn.c)
 * Callees:
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18002D7DC (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ILIsEqual @ 0x180030540 (ILIsEqual.c)
 */

BOOL __fastcall ILIsEqualIncludingHiddenEx(const ITEMIDLIST *a1, const ITEMIDLIST *a2, int a3)
{
  BOOL result; // eax

  result = ILIsEqual(a1, a2);
  if ( result )
    return ILIsHiddenEqual((__int64)a1, (__int64)a2, a3);
  return result;
}
