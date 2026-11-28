/*
 * XREFs of ?GetMenuIDFromViewModeAndIconSize@CDefView@@AEAAIIIH@Z @ 0x18015CDDC
 * Callers:
 *     ?GetHideFilenamesState@CDefView@@AEAA?AW4HIDEFILENAMES_STATE@@XZ @ 0x180159E08 (-GetHideFilenamesState@CDefView@@AEAA-AW4HIDEFILENAMES_STATE@@XZ.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x18015BD50 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x18008659C (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::GetMenuIDFromViewModeAndIconSize(HWND *this, int a2, unsigned int a3, int a4)
{
  int v5; // edx
  int v6; // edx
  int v8; // edx

  v5 = a2 - 3;
  if ( !v5 )
    return 28753LL;
  v6 = v5 - 1;
  if ( !v6 )
    return 28747LL;
  v8 = v6 - 2;
  if ( !v8 )
    return 28748LL;
  if ( v8 == 2 )
    return 28754LL;
  if ( !a4 && a3 >= (unsigned int)GetDPIAdjustedLogicalSize(this[78], 256, 0) )
    return 28749LL;
  if ( a3 < 0x60 )
    return a3 < 0x30 ? 28752 : 28750;
  return 28751LL;
}
