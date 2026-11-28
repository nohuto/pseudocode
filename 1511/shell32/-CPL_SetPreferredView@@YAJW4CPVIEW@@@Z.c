/*
 * XREFs of ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z @ 0x1802D377C
 * Callers:
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18040C644 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x180007624 (-SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18022D674 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     SHRegSetBOOLW @ 0x180562648 (SHRegSetBOOLW.c)
 */

__int64 __fastcall CPL_SetPreferredView(enum CPVIEW a1)
{
  int BOOLWithREGSAM; // ebx
  __int64 v3; // r9
  int v4; // r8d
  int v6; // [rsp+40h] [rbp+8h] BYREF

  BOOLWithREGSAM = 0;
  if ( GetSystemMetrics(67) <= 0 && (unsigned int)SHWindowsPolicy(&POLID_ForceClassicControlPanel) == -1 )
  {
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                       L"StartupPage",
                       v3,
                       &v6);
    if ( BOOLWithREGSAM < 0 || (v6 == 0) != a1 )
    {
      BOOLWithREGSAM = SHRegSetBOOLW(
                         -2147483647LL,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                         L"StartupPage",
                         a1 == CPVIEW_CLASSIC);
      SHTraceSQMCount(&Shell32_ControlPanel_SQM_ViewChange, 537);
    }
  }
  if ( a1 )
  {
    if ( !`ControlPanelViewModeSQM'::`2'::s_fViewModeCategory )
    {
      `ControlPanelViewModeSQM'::`2'::s_fViewModeCategory = 1;
      v4 = 2;
      goto LABEL_11;
    }
  }
  else if ( !`ControlPanelViewModeSQM'::`2'::s_fViewModeClassic )
  {
    `ControlPanelViewModeSQM'::`2'::s_fViewModeClassic = 1;
    v4 = 1;
LABEL_11:
    SHTraceSQMSetValue(&Shell32_ControlPanel_SQM_ViewMode, 536, v4);
  }
  return (unsigned int)BOOLWithREGSAM;
}
