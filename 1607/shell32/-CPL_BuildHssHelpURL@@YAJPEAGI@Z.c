/*
 * XREFs of ?CPL_BuildHssHelpURL@@YAJPEAGI@Z @ 0x18031EDF4
 * Callers:
 *     ?RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z @ 0x180137930 (-RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z @ 0x1803D1C60 (-RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x18026E6B0 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 */

__int64 __fastcall CPL_BuildHssHelpURL(char *a1)
{
  SHFireHelpEntryDataPoint(L"HELP_ENTRY_ID_CONTROL_PANEL_HELP");
  return StringCchCopyW(a1, 260LL, (char *)L"mshelp://windows/?id=d031e17d-59aa-4862-9280-74a17bbb5d9c");
}
