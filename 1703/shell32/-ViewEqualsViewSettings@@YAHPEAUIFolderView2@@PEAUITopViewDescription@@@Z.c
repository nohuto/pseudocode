/*
 * XREFs of ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18026FF94
 * Callers:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x180270824 (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 *     SaveTopViewSettings @ 0x180270DC0 (SaveTopViewSettings.c)
 * Callees:
 *     ?ViewEqualsViewSettings_FolderFlags@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180270030 (-ViewEqualsViewSettings_FolderFlags@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802700B4 (-ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802701A0 (-ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180270330 (-ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802703D0 (-ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18027048C (-ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z @ 0x180270770 (-ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z.c)
 *     ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z @ 0x180270784 (-ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall ViewEqualsViewSettings(IUnknown *punk, struct ITopViewDescription *a2)
{
  unsigned int v4; // ebx

  v4 = ViewEqualsViewSettings_ViewModeAndIconSize((struct IFolderView2 *)punk, a2);
  if ( v4 )
  {
    if ( !(unsigned int)ViewHasTransientGrouping((struct IFolderView2 *)punk) )
      v4 = ViewEqualsViewSettings_Grouping(punk, a2);
    if ( v4 )
    {
      v4 = ViewEqualsViewSettings_Stacking((struct IFolderView2 *)punk, a2);
      if ( v4 )
      {
        if ( !(unsigned int)ViewHasTransientSorting((struct IFolderView2 *)punk) )
          v4 = ViewEqualsViewSettings_SortColumns((struct IFolderView2 *)punk, a2);
        if ( v4 )
        {
          v4 = ViewEqualsViewSettings_VisibleColumns((struct IFolderView2 *)punk, a2);
          if ( v4 )
            return (unsigned int)ViewEqualsViewSettings_FolderFlags((struct IFolderView2 *)punk, a2);
        }
      }
    }
  }
  return v4;
}
