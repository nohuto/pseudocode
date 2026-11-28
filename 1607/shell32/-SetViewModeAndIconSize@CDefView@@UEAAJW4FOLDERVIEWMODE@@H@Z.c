/*
 * XREFs of ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x1802861D0
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?SetCurrentViewMode@CDefView@@UEAAJI@Z @ 0x180285C60 (-SetCurrentViewMode@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x18008659C (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x18028DC84 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 */

__int64 __fastcall CDefView::SetViewModeAndIconSize(HWND *this, enum FOLDERVIEWMODE a2, int a3)
{
  unsigned int v3; // ebx
  int DPIAdjustedLogicalSize; // eax

  v3 = 0;
  if ( (a2 == FVM_AUTO || (unsigned int)(a2 - 1) <= 7) && (a3 == -1 || (unsigned int)(a3 - 16) <= 0xF0) )
  {
    DPIAdjustedLogicalSize = GetDPIAdjustedLogicalSize(this[77], a3, 0);
    CDefView::_SwitchToViewModeAndIconSize((CDefView *)(this - 1), a2, DPIAdjustedLogicalSize);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
