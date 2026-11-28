/*
 * XREFs of ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x1803393B8
 * Callers:
 *     ?GetUIObjectOf@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18017E1F0 (-GetUIObjectOf@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@.c)
 *     ?BindToObject@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180182600 (-BindToObject@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_G.c)
 *     ?GetAttributesOf@CAppSuggestedLocationsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803389C0 (-GetAttributesOf@CAppSuggestedLocationsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDetailsEx@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180338AE0 (-GetDetailsEx@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUta.c)
 *     ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180338C10 (-GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x18002D520 (SHBindToFolderIDListParentEx.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18007B330 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     PropVariantToIDList @ 0x1801D7430 (PropVariantToIDList.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180338E14 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::_CreateFolderForItem(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4,
        struct _ITEMID_CHILD **a5)
{
  int PropertyFromIDList; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  *a4 = 0LL;
  pidl = 0LL;
  *(_OWORD *)&pvar.vt = 0uLL;
  *a5 = 0LL;
  pvar.bstrblobVal.pData = 0LL;
  PropertyFromIDList = CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(
                         (__int64)a2,
                         (__int64)&PKEY_Link_TargetParsingPath,
                         &pvar);
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = PropVariantToIDList(&pvar.vt, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    PropVariantClear(&pvar);
  }
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, a3, a4, &ppidlLast);
    if ( PropertyFromIDList >= 0 )
    {
      PropertyFromIDList = SHILCloneFirst(ppidlLast, a5);
      if ( PropertyFromIDList < 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 16LL))(*a4);
        *a4 = 0LL;
      }
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)PropertyFromIDList;
}
