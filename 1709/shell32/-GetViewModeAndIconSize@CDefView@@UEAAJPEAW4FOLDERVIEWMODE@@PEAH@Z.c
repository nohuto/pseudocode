/*
 * XREFs of ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x180054060
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18007E820 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18007E93C (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x18008D068 (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::GetViewModeAndIconSize(struct IViewSettings **this, enum FOLDERVIEWMODE *a2, int *a3)
{
  unsigned int LogicalImageSize; // eax

  *a2 = IViewSettings_GetViewMode(this[162]);
  LogicalImageSize = IViewSettings_GetLogicalImageSize(this[162]);
  *a3 = GetDPIAdjustedLogicalSize(this[77], LogicalImageSize, 1LL);
  if ( ((_DWORD)this[99] & 0x10000000) != 0 )
    *a3 = IViewSettings_GetLogicalImageSize(this[162]);
  return 0LL;
}
