/*
 * XREFs of ?GetFolderType@CControlPanelCategoryFolder@@UEAAJPEAU_GUID@@@Z @ 0x1800FEE20
 * Callers:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelCategoryFolder::GetFolderType(CControlPanelCategoryFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = FOLDERTYPEID_ControlPanelCategory;
  return result;
}
