/*
 * XREFs of ?DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z @ 0x1804F2770
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802AE990 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x18040E370 (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall DUI_TrackPopupMenu(
        HMENU hMenu,
        int a2,
        int a3,
        int a4,
        int a5,
        HWND hWnd,
        const struct tagRECT *a7,
        int a8)
{
  unsigned int v9; // ebx
  UINT v12; // ebx

  v9 = a2 & 0xFFFF7FF7;
  if ( a8 )
    v12 = (GetSystemMetrics(40) == 0 ? 8 : 0) | v9 | 0x8000;
  else
    v12 = (GetSystemMetrics(40) != 0 ? 8 : 0) | v9;
  return TrackPopupMenu(hMenu, v12, a3, a4, 0, hWnd, 0LL);
}
