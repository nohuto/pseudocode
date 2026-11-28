/*
 * XREFs of ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18007E820
 * Callers:
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x180054060 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z @ 0x180054360 (-GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z.c)
 *     ?GetView@CDefView@@UEAAJPEAU_GUID@@K@Z @ 0x1800557E0 (-GetView@CDefView@@UEAAJPEAU_GUID@@K@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x180057F00 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18005DA60 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x1801BF2D0 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ?GetCurrentViewMode@CDefView@@UEAAJPEAI@Z @ 0x1801C1600 (-GetCurrentViewMode@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801C16A0 (-GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z @ 0x1801C1D90 (-GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z.c)
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801C2C30 (-GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x1801C4B80 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1801C6A60 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1801CCA94 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x1801CD4B0 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D201C (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801D2FF8 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x1801D305C (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     ?_IsReportView@CDefView@@AEAAHXZ @ 0x1801D30DC (-_IsReportView@CDefView@@AEAAHXZ.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801D5A84 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1801D6894 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?ViewModeFromLogicalViewMode@@YA?AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z @ 0x18007E874 (-ViewModeFromLogicalViewMode@@YA-AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?IViewSettings_GetLogicalViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18007E8A8 (-IViewSettings_GetLogicalViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007E8F4 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18007E93C (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall IViewSettings_GetViewMode(struct IViewSettings *a1)
{
  enum FOLDERLOGICALVIEWMODE LogicalViewMode; // eax
  enum FOLDERVIEWMODE v3; // ebx

  LogicalViewMode = IViewSettings_GetLogicalViewMode(a1);
  v3 = ViewModeFromLogicalViewMode(LogicalViewMode);
  if ( v3 == FVM_FIRST
    && (IViewSettings_GetFolderFlags(a1) & 0x20020) == 0
    && IViewSettings_GetLogicalImageSize(a1) <= 0x20 )
  {
    return 2;
  }
  return (unsigned int)v3;
}
