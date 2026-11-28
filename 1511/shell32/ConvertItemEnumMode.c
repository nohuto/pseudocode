/*
 * XREFs of ConvertItemEnumMode @ 0x180118684
 * Callers:
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x1800A0DC0 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     GetRootLibraryFromItem @ 0x1801508CC (GetRootLibraryFromItem.c)
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18021EEBC (-_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GU.c)
 *     ?_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x18028F974 (-_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE.c)
 *     ?_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x1804DD400 (-_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x1804E2710 (-_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z.c)
 *     ConvertIDListEnumMode @ 0x1804FDB5C (ConvertIDListEnumMode.c)
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805475C0 (-SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     IsIDListUnderHomeGroup @ 0x180116DC0 (IsIDListUnderHomeGroup.c)
 *     ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x180118718 (-_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ConvertMultiToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804FD3FC (-_ConvertMultiToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804FD54C (-_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall ConvertItemEnumMode(int a1, struct IShellItem *a2, int a3, void **a4)
{
  const struct _GUID *v8; // r8
  char v9; // bl
  int v11; // esi
  const struct _GUID *v13; // r8
  int v14; // eax
  LPVOID pv[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( SHGetIDListFromObject((IUnknown *)a2, (LPITEMIDLIST *)pv) >= 0
    && (v9 = IsIDListUnderHomeGroup((const ITEMIDLIST *)pv[0]), CoTaskMemFree(pv[0]), v9) )
  {
    v11 = _ConvertMultiToNavigationItem(a2, a3, v8, pv);
    if ( v11 >= 0 )
    {
      if ( a1 == 1 )
        v14 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))pv[0])(
                pv[0],
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                a4);
      else
        v14 = _ConvertToViewResultItem((struct IShellItem *)pv[0], a3, v13, a4);
      v11 = v14;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
    }
  }
  else if ( a1 == 1 )
  {
    return (unsigned int)_ConvertToNavigationItem(a2, a3, v8, a4);
  }
  else
  {
    return (unsigned int)_ConvertToViewResultItem(a2, a3, v8, a4);
  }
  return (unsigned int)v11;
}
