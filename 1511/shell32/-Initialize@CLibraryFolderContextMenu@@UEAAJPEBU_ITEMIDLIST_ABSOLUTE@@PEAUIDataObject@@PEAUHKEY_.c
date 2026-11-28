/*
 * XREFs of ?Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804D5C00
 * Callers:
 *     <none>
 * Callees:
 *     ShouldNavPaneShowAllFolders @ 0x1800D9360 (ShouldNavPaneShowAllFolders.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180250F60 (-Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D5B18 (-GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLibraryFolderContextMenu::Initialize(
        void **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  int Item; // esi
  int v9; // eax
  _BYTE v11[8]; // [rsp+30h] [rbp-28h] BYREF

  if ( ShouldNavPaneShowAllFolders() || (unsigned int)CContextMenuExtensionImpl::Initialize(this, a2, a3, a4) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    Item = CContextMenuExtensionImpl::GetItem(
             (CContextMenuExtensionImpl *)(this - 1),
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             this + 8);
    if ( Item >= 0 )
    {
      Item = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)this[8] + 24LL))(
               this[8],
               0LL,
               &BHID_SFObject,
               &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
               (char *)this + 56);
      if ( Item >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)this[7] + 80LL))(this[7], v11) < 0
          || (v9 = 1, (v11[0] & 1) == 0) )
        {
          v9 = 0;
        }
        *((_DWORD *)this + 12) = v9;
      }
    }
  }
  return (unsigned int)Item;
}
