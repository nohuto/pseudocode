/*
 * XREFs of ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804D6280
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x1800C4DE0 (Shell_MergeMenus.c)
 *     SHLoadPopupMenu @ 0x1800C50B0 (SHLoadPopupMenu.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z @ 0x1804D6DF8 (-_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z.c)
 *     CIncludeInLibraryContextMenuHelper_CreateInstance @ 0x1804D777C (CIncludeInLibraryContextMenuHelper_CreateInstance.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenu::QueryContextMenu(
        CIncludeInLibraryContextMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT uIDAdjustMax)
{
  int UsersLibraryFolderSet; // ebp
  unsigned int v10; // esi
  HMENU v11; // r14
  __int64 v12; // r8
  HMENU hSubMenu; // rdx
  struct IUpdatableItemSetCallback *v15; // [rsp+30h] [rbp-A8h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-98h] BYREF

  *((_DWORD *)this + 5) = a4;
  UsersLibraryFolderSet = -2147467259;
  v10 = 0;
  v11 = SHLoadPopupMenu(g_hinst, 0x106u);
  if ( v11 )
  {
    if ( Shell_MergeMenus(a2, v11, a3, a4, uIDAdjustMax, 6u) > a4 )
    {
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 4;
      GetMenuItemInfoW(a2, a3, 1024, &mii);
      hSubMenu = mii.hSubMenu;
      *((_QWORD *)this + 3) = mii.hSubMenu;
      if ( hSubMenu )
      {
        UsersLibraryFolderSet = CIncludeInLibraryContextMenuHelper_CreateInstance(
                                  *((unsigned int *)this + 5),
                                  hSubMenu,
                                  v12,
                                  &v15);
        if ( UsersLibraryFolderSet >= 0 )
        {
          UsersLibraryFolderSet = _CreateUsersLibraryFolderSet(v15, (struct IUpdatableItemSet **)this + 5);
          (*(void (__fastcall **)(struct IUpdatableItemSetCallback *))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
    }
    DestroyMenu(v11);
    if ( UsersLibraryFolderSet >= 0 )
      return 32;
  }
  return v10;
}
