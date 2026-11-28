/*
 * XREFs of SHRegSetBOOLW @ 0x180562648
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x18008F780 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     SetNavPaneExpandToCurrentFolder @ 0x180247EE0 (SetNavPaneExpandToCurrentFolder.c)
 *     SetNavPaneShowAllFolders @ 0x180247F30 (SetNavPaneShowAllFolders.c)
 *     SetNavPaneShowLibraries @ 0x180247F80 (SetNavPaneShowLibraries.c)
 *     ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x18026CC88 (-_UpdateSIDsOnLibraries@@YAXXZ.c)
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z @ 0x1802D377C (-CPL_SetPreferredView@@YAJW4CPVIEW@@@Z.c)
 *     ?DisableInfoBar@CInfoBarManager@@UEAAJPEBG@Z @ 0x1803380A0 (-DisableInfoBar@CInfoBarManager@@UEAAJPEBG@Z.c)
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18035FC70 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x18036A604 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18040C644 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804739B0 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z @ 0x1804BF7B8 (-OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x18052CF9C (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?SetStartMenuUserSetting@@YAJ_N@Z @ 0x180590E28 (-SetStartMenuUserSetting@@YAJ_N@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800CE4A8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SHRegSetBOOLW(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, int a4)
{
  __int64 result; // rax
  BOOL v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = a4 != 0;
  result = _RegSetKeyValue(a1, a2, a3, 4u, (BYTE *)&v5, 4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
