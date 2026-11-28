/*
 * XREFs of ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18034D8E0
 * Callers:
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18017F310 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180182700 (-BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18018C6A0 (-GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetAttributesOf@CResultsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18034C8E0 (-GetAttributesOf@CResultsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDisplayNameOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18034CB80 (-GetDisplayNameOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetIconOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18034CD30 (-GetIconOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?GetOverlayIndex@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18034CE70 (-GetOverlayIndex@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?SetNameOf@CResultsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x18034DF00 (-SetNameOf@CResultsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     SHBindToObject @ 0x1800A6E90 (SHBindToObject.c)
 *     ?_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18034E3E0 (-_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x18034E4E8 (-_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_InterfaceFromRFI@CResultsFolder@@AEAAJPEAURESULT_FOLDER_ITEM@@AEBU_GUID@@PEAPEAX@Z @ 0x18034E640 (-_InterfaceFromRFI@CResultsFolder@@AEAAJPEAURESULT_FOLDER_ITEM@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CResultsFolder::QueryItemFolderInterface(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // edi
  unsigned int FolderIndex; // eax
  struct RESULT_FOLDER_ITEM *Ptr; // rax
  CResultsFolder *v11; // rcx
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0LL;
  v8 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  FolderIndex = CResultsFolder::_GetFolderIndex(a2);
  Ptr = (struct RESULT_FOLDER_ITEM *)g_pfn_DPA_GetPtr(*((HDPA *)this + 11), FolderIndex);
  if ( Ptr )
    v8 = CResultsFolder::_InterfaceFromRFI(v11, Ptr, a3, a4);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( v8 < 0 )
  {
    v8 = CResultsFolder::_FolderIDListFromIDList(a2, (const struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( v8 >= 0 )
      return (unsigned int)SHBindToObject(0LL, pidl, 0LL, a3, a4);
  }
  return (unsigned int)v8;
}
