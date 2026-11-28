/*
 * XREFs of ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z @ 0x18034C550
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180070570 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     s_ShouldDisableTouchWhenFullscreen @ 0x1801A6C1C (s_ShouldDisableTouchWhenFullscreen.c)
 */

__int64 __fastcall CEdgeUiManager::HandleEdgeGesturePrefChanged(CEdgeUiManager *this, HWND a2)
{
  char ShouldDisableTouchWhenFullscreen; // bl
  char v4; // si
  char *v5; // rcx
  unsigned int v6; // edx

  ShouldDisableTouchWhenFullscreen = 0;
  if ( !a2 )
  {
    v5 = (char *)this - 112;
    v6 = 8;
    goto LABEL_7;
  }
  v4 = *((_BYTE *)this + 75);
  if ( *((_BYTE *)this + 72) )
    ShouldDisableTouchWhenFullscreen = s_ShouldDisableTouchWhenFullscreen(a2);
  *((_BYTE *)this + 75) = ShouldDisableTouchWhenFullscreen;
  if ( ShouldDisableTouchWhenFullscreen != v4 )
  {
    v5 = (char *)this - 112;
    v6 = 7;
LABEL_7:
    CEdgeUiManager::_LayoutEdgeUiInputs((__int64)v5, v6);
  }
  return 0LL;
}
