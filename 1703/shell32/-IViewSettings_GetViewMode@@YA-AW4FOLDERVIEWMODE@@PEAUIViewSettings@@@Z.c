/*
 * XREFs of ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800B51BC
 * Callers:
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x18003AC40 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z @ 0x18003AF50 (-GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z.c)
 *     ?GetView@CDefView@@UEAAJPEAU_GUID@@K@Z @ 0x18003C3E0 (-GetView@CDefView@@UEAAJPEAU_GUID@@K@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800CB1E0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x180195080 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801955AC (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x1801BF3C0 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ?GetCurrentViewMode@CDefView@@UEAAJPEAI@Z @ 0x1801C10C0 (-GetCurrentViewMode@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801C1160 (-GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?GetHideFilenamesState@CDefView@@AEAA?AW4HIDEFILENAMES_STATE@@XZ @ 0x1801C14F4 (-GetHideFilenamesState@CDefView@@AEAA-AW4HIDEFILENAMES_STATE@@XZ.c)
 *     ?GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z @ 0x1801C18F0 (-GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z.c)
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801C2930 (-GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x1801C46F0 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1801C60D0 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x1801CCA88 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D0CF8 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x1801D1700 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     ?_IsReportView@CDefView@@AEAAHXZ @ 0x1801D1780 (-_IsReportView@CDefView@@AEAAHXZ.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801D40F4 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1801D4E84 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?ViewModeFromLogicalViewMode@@YA?AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z @ 0x1800B5270 (-ViewModeFromLogicalViewMode@@YA-AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800B52A4 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IViewSettings_GetViewMode(struct IViewSettings *a1)
{
  FOLDERLOGICALVIEWMODE v2; // ebx
  enum FOLDERLOGICALVIEWMODE v3; // ecx
  enum FOLDERVIEWMODE v4; // edi
  FOLDERLOGICALVIEWMODE v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = FLVM_FIRST;
  v6 = FLVM_FIRST;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, FOLDERLOGICALVIEWMODE *))(*(_QWORD *)a1 + 40LL))(a1, &v6);
    v3 = v6;
  }
  v4 = ViewModeFromLogicalViewMode(v3);
  if ( v4 == FVM_FIRST )
  {
    v6 = 0;
    if ( a1 )
    {
      (*(void (__fastcall **)(struct IViewSettings *, FOLDERLOGICALVIEWMODE *))(*(_QWORD *)a1 + 64LL))(a1, &v6);
      v2 = v6;
    }
    if ( (v2 & 0x20020) == 0 && IViewSettings_GetLogicalImageSize(a1) <= 0x20 )
      return 2;
  }
  return (unsigned int)v4;
}
