/*
 * XREFs of ShouldAllowLibraryEditing @ 0x1804E096C
 * Callers:
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x180417B10 (-LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ.c)
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804D0CC0 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x1804D1BE8 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ @ 0x1804D6BA4 (-_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x1804D7184 (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804DDC80 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IsLibraryCreatedByPolicyHelper @ 0x1804DF9D4 (IsLibraryCreatedByPolicyHelper.c)
 *     _IsItemInNamespace @ 0x1804E0DC0 (_IsItemInNamespace.c)
 *     DoesCurrentUserOwnLibrary @ 0x1804FDD2C (DoesCurrentUserOwnLibrary.c)
 *     GetIdentityItemName @ 0x18050ACBC (GetIdentityItemName.c)
 */

__int64 __fastcall ShouldAllowLibraryEditing(__int64 *a1)
{
  unsigned int v2; // eax
  __int64 v3; // rsi
  BOOL IsUNCW; // ebx
  __int64 v5; // rax
  LPCWSTR pszPath; // [rsp+30h] [rbp-18h] BYREF

  v2 = IsItemInNamespace(a1, &CLSID_UsersLibrariesFolder);
  v3 = v2;
  if ( v2 )
  {
    if ( (int)IsLibraryCreatedByPolicyHelper((int)a1, &pszPath) >= 0 )
      LODWORD(v3) = (_DWORD)pszPath == 0;
  }
  else if ( (int)GetIdentityItemName(a1, 2147844096LL, &pszPath) >= 0
         && (IsUNCW = PathIsUNCW(pszPath), CoTaskMemFree((LPVOID)pszPath), IsUNCW) )
  {
    v5 = *a1;
    pszPath = (LPCWSTR)(v3 & (unsigned __int64)pszPath);
    (*(void (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, LPCWSTR *))(v5 + 24))(
      a1,
      0LL,
      &BHID_SFObject,
      &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
      &pszPath);
    if ( pszPath )
    {
      LODWORD(v3) = DoesCurrentUserOwnLibrary(pszPath);
      if ( (_DWORD)v3 )
        LODWORD(v3) = IsItemInNamespace(a1, &CLSID_PublishedItemsFolder) == 0;
      (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszPath + 16LL))(pszPath);
    }
  }
  else
  {
    LODWORD(v3) = 1;
  }
  return (unsigned int)v3;
}
