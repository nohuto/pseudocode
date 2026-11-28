/*
 * XREFs of ?CPL_BuildHssHelpURL@@YAJPEAGI@Z @ 0x18027418C
 * Callers:
 *     ?RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z @ 0x1800F8B60 (-RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z @ 0x18033FC10 (-RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801ACA74 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 */

__int64 __fastcall CPL_BuildHssHelpURL(char *a1)
{
  unsigned int v2; // edx
  signed __int64 v3; // r8
  __int64 v4; // rcx
  unsigned __int16 v5; // ax

  SHFireHelpEntryDataPoint(L"HELP_ENTRY_ID_CONTROL_PANEL_HELP");
  v2 = 0;
  v3 = (char *)L"mshelp://windows/?id=d031e17d-59aa-4862-9280-74a17bbb5d9c" - a1;
  v4 = 260LL;
  while ( v4 != -2147483386 )
  {
    v5 = *(_WORD *)&a1[v3];
    if ( !v5 )
      break;
    *(_WORD *)a1 = v5;
    a1 += 2;
    if ( !--v4 )
    {
      a1 -= 2;
      v2 = -2147024774;
      break;
    }
  }
  *(_WORD *)a1 = 0;
  return v2;
}
