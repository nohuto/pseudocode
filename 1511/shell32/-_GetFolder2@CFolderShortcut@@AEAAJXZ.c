/*
 * XREFs of ?_GetFolder2@CFolderShortcut@@AEAAJXZ @ 0x1803793C0
 * Callers:
 *     ?EnumSearches@CFolderShortcut@@UEAAJPEAPEAUIEnumExtraSearch@@@Z @ 0x180376780 (-EnumSearches@CFolderShortcut@@UEAAJPEAPEAUIEnumExtraSearch@@@Z.c)
 *     ?GetDefaultColumn@CFolderShortcut@@UEAAJKPEAK0@Z @ 0x180376C80 (-GetDefaultColumn@CFolderShortcut@@UEAAJKPEAK0@Z.c)
 *     ?GetDefaultColumnState@CFolderShortcut@@UEAAJIPEAK@Z @ 0x180376D00 (-GetDefaultColumnState@CFolderShortcut@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultSearchGUID@CFolderShortcut@@UEAAJPEAU_GUID@@@Z @ 0x180376D70 (-GetDefaultSearchGUID@CFolderShortcut@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetDetailsEx@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180376EB0 (-GetDetailsEx@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180376F30 (-GetDetailsOf@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CFolderShortcut@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180378190 (-MapColumnToSCID@CFolderShortcut@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x18037942C (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::_GetFolder2(struct IUnknown *this)
{
  struct IUnknown *v1; // rsi
  __int64 result; // rax

  v1 = this + 21;
  if ( this[21].lpVtbl )
    return 0LL;
  result = CFolderShortcut::_GetFolder(this, 0);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, struct IUnknown *))this[20].lpVtbl->QueryInterface)(
             this[20].lpVtbl,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             v1);
  return result;
}
