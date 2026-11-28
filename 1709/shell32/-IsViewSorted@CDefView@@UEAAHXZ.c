/*
 * XREFs of ?IsViewSorted@CDefView@@UEAAHXZ @ 0x1801C4B80
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D1E1C (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800534D0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18007E820 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007E8F4 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::IsViewSorted(struct IViewSettings **this)
{
  unsigned int v2; // ebx

  if ( (IViewSettings_GetFolderFlags(this[113]) & 1) != 0 )
    return 1;
  v2 = 0;
  if ( (unsigned int)CDefView::IsGroupView((CDefView *)this) || (unsigned int)IViewSettings_GetViewMode(this[113]) == 4 )
    return 1;
  return v2;
}
