/*
 * XREFs of ?GetCurrentFolderFlags@CDefView@@UEAAJPEAK@Z @ 0x1801C15A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007E8F4 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::GetCurrentFolderFlags(struct IViewSettings **this, unsigned int *a2)
{
  if ( a2 )
    *a2 = IViewSettings_GetFolderFlags(this[162]);
  return 0LL;
}
