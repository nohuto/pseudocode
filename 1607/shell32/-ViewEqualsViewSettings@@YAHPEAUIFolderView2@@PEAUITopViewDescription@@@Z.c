/*
 * XREFs of ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18031B1BC
 * Callers:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x18031BCC4 (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 *     SaveTopViewSettings @ 0x18031C260 (SaveTopViewSettings.c)
 * Callees:
 *     ?ViewEqualsViewSettings_FolderFlags@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18031B260 (-ViewEqualsViewSettings_FolderFlags@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18031B2E8 (-ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18031B3D8 (-ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18031B56C (-ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18031B610 (-ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18031B6D0 (-ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z @ 0x18031B9B8 (-ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z.c)
 *     ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z @ 0x18031B9D4 (-ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z.c)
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
