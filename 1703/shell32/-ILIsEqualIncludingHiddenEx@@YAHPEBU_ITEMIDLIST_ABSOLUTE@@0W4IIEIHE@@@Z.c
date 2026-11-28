/*
 * XREFs of ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x1800ADBC8
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x180032408 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800465A0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18005F1F0 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18005F728 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x1800F5450 (-DPAPidlCompare@@YAHPEBX0_J@Z.c)
 *     ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C0890 (-EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18023C070 (-GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x1803173A0 (-DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z @ 0x180318890 (-_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@.c)
 *     ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1803FA0D0 (-_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwn.c)
 * Callees:
 *     ILIsEqual @ 0x180056600 (ILIsEqual.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800ADC0C (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 */

int __fastcall ILIsEqualIncludingHiddenEx(const ITEMIDLIST *a1, const ITEMIDLIST *a2, unsigned int a3)
{
  int result; // eax

  result = ILIsEqual(a1, a2);
  if ( result )
    return ILIsHiddenEqual(a1, a2, a3);
  return result;
}
