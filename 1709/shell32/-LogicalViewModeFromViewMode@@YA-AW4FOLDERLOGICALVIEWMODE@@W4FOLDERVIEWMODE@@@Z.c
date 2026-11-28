/*
 * XREFs of ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x18008C444
 * Callers:
 *     ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x18001A120 (-GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180054DE0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x18005BC2C (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 *     ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x18005BF44 (-_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005C644 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z @ 0x18005D230 (-_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1801D6894 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 *     ?SaveChanges_ViewModeAndIconSize@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18026BF08 (-SaveChanges_ViewModeAndIconSize@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18026C840 (-ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LogicalViewModeFromViewMode(enum FOLDERVIEWMODE a1)
{
  __int64 result; // rax
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx

  result = 3LL;
  v2 = a1 - 3;
  if ( !v2 )
    return 4LL;
  v3 = v2 - 1;
  if ( !v3 )
    return 1LL;
  v4 = v3 - 2;
  if ( !v4 )
    return 2LL;
  if ( v4 == 2 )
    return 5LL;
  return result;
}
