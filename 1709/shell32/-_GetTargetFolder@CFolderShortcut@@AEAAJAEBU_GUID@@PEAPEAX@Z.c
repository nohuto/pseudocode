/*
 * XREFs of ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180353F90
 * Callers:
 *     ?QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18018F830 (-QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateFilteredIDList@CFolderShortcut@@UEAAJPEAUIFilterCondition@@W4tagFILTERIDLISTTYPE@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180351560 (-CreateFilteredIDList@CFolderShortcut@@UEAAJPEAUIFilterCondition@@W4tagFILTERIDLISTTYPE@@PEAUIPr.c)
 *     ?CreateStackedIDList@CFolderShortcut@@UEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180351660 (-CreateStackedIDList@CFolderShortcut@@UEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?EnumObjectsEx@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEAPEAUIEnumIDList@@@Z @ 0x1803517D0 (-EnumObjectsEx@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEAPEAUIEnumIDL.c)
 *     ?GetAutoListFlags@CFolderShortcut@@UEAAJPEAK@Z @ 0x180351AA0 (-GetAutoListFlags@CFolderShortcut@@UEAAJPEAK@Z.c)
 *     ?GetConditions@CFolderShortcut@@UEAAJAEBU_tagpropertykey@@W4CONDITIONSOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180351B20 (-GetConditions@CFolderShortcut@@UEAAJAEBU_tagpropertykey@@W4CONDITIONSOURCEFLAGS@@AEBU_GUID@@PEA.c)
 *     ?GetFilteredIDListType@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAW4tagFILTERIDLISTTYPE@@@Z @ 0x180351F40 (-GetFilteredIDListType@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAW4tagFILTERIDLISTTYPE@@@Z.c)
 *     ?GetPaneState@CFolderShortcut@@UEAAJAEBU_GUID@@PEAK@Z @ 0x180352550 (-GetPaneState@CFolderShortcut@@UEAAJAEBU_GUID@@PEAK@Z.c)
 *     ?GetStackData@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180352830 (-GetStackData@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStackedKey@CFolderShortcut@@UEAAJPEAU_tagpropertykey@@@Z @ 0x1803528B0 (-GetStackedKey@CFolderShortcut@@UEAAJPEAU_tagpropertykey@@@Z.c)
 *     ?ModifyFilteredIDList@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIFilterCondition@@PEAPEAU2@@Z @ 0x180352E50 (-ModifyFilteredIDList@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIFilterCondition@@PEAPEAU2@@.c)
 *     ?ReparentFilteredIDList@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU2@@Z @ 0x180353020 (-ReparentFilteredIDList@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU2@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x180353E68 (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::_GetTargetFolder(struct IUnknown *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = CFolderShortcut::_GetFolder(this, 0);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, const struct _GUID *, void **))this[20].lpVtbl->QueryInterface)(
             this[20].lpVtbl,
             a2,
             a3);
  return result;
}
