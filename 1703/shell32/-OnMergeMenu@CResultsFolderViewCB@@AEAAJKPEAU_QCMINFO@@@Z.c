/*
 * XREFs of ?OnMergeMenu@CResultsFolderViewCB@@AEAAJKPEAU_QCMINFO@@@Z @ 0x18034F1C8
 * Callers:
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x18034F600 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolderViewCB::OnMergeMenu(CResultsFolderViewCB *this, __int64 a2, struct _QCMINFO *a3)
{
  UINT idCmdFirst; // ebx
  HMENU hmenu; // rdi
  int MenuItemCount; // ebx
  HMENU SubMenu; // rax

  idCmdFirst = a3->idCmdFirst;
  hmenu = a3->hmenu;
  DeleteMenu(a3->hmenu, idCmdFirst + 28698, 0);
  DeleteMenu(hmenu, idCmdFirst + 28700, 0);
  MenuItemCount = GetMenuItemCount(hmenu);
  while ( --MenuItemCount >= 0 )
  {
    SubMenu = GetSubMenu(hmenu, MenuItemCount);
    if ( SubMenu && !GetMenuItemCount(SubMenu) )
      DeleteMenu(hmenu, MenuItemCount, 0x400u);
  }
  return 0LL;
}
