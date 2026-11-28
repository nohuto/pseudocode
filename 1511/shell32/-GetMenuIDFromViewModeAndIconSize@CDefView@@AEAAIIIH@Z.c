/*
 * XREFs of ?GetMenuIDFromViewModeAndIconSize@CDefView@@AEAAIIIH@Z @ 0x1802AB2F4
 * Callers:
 *     ?GetHideFilenamesState@CDefView@@AEAA?AW4HIDEFILENAMES_STATE@@XZ @ 0x1802AAC0C (-GetHideFilenamesState@CDefView@@AEAA-AW4HIDEFILENAMES_STATE@@XZ.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x1802B40BC (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x1800D46DC (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::GetMenuIDFromViewModeAndIconSize(HWND *this, int a2, unsigned int a3, int a4)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx

  v5 = a2 - 3;
  if ( !v5 )
    return 28753LL;
  v6 = v5 - 1;
  if ( !v6 )
    return 28747LL;
  v7 = v6 - 2;
  if ( !v7 )
    return 28748LL;
  if ( v7 == 2 )
    return 28754LL;
  if ( !a4 && a3 >= (unsigned int)GetDPIAdjustedLogicalSize(this[78], 256, 0) )
    return 28749LL;
  if ( a3 < 0x60 )
    return a3 < 0x30 ? 28752 : 28750;
  return 28751LL;
}
