/*
 * XREFs of ?CanPositionRelativeOnSide@Immersive@UI@Windows@@YA_NAEBVCConstraint@123@AEBUtagRECT@@W4FLYOUT_PLACEMENT@@0@Z @ 0x1804D47F4
 * Callers:
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x1804D4B3C (-QueryRelativePosition@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU.c)
 * Callees:
 *     <none>
 */

char __fastcall Windows::UI::Immersive::CanPositionRelativeOnSide(
        const Windows::UI::Immersive::CConstraint *windowToTrack,
        const tagRECT *rcWindow,
        int nSide,
        const Windows::UI::Immersive::CConstraint *constraint)
{
  int v4; // r11d
  int v5; // r10d
  char v6; // bl
  int top; // r10d
  int right; // r11d

  v4 = 0;
  v5 = 0;
  v6 = 1;
  if ( nSide < 0 )
    goto LABEL_12;
  if ( nSide <= 1 )
  {
    right = constraint->right;
    top = windowToTrack->top;
    goto LABEL_10;
  }
  switch ( nSide )
  {
    case 2:
      v4 = constraint->right - constraint->left;
      v5 = constraint->bottom - windowToTrack->bottom;
      break;
    case 3:
      right = windowToTrack->left;
      top = constraint->bottom;
LABEL_10:
      v4 = right - constraint->left;
      goto LABEL_11;
    case 4:
      v4 = constraint->right - windowToTrack->right;
      top = constraint->bottom;
LABEL_11:
      v5 = top - constraint->top;
      break;
  }
LABEL_12:
  if ( v4 < rcWindow->right - rcWindow->left || v5 < rcWindow->bottom - rcWindow->top )
    return 0;
  return v6;
}
