/*
 * XREFs of ?MoveNearRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBU4@0W4FLYOUT_PLACEMENT@@@Z @ 0x1804D49B0
 * Callers:
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x1804D4A34 (-PositionRelativeOnSide@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_P.c)
 * Callees:
 *     <none>
 */

tagRECT *__fastcall Windows::UI::Immersive::MoveNearRect(
        tagRECT *result,
        const tagRECT *rcWindow,
        const tagRECT *rcWindowToTract,
        int nSide)
{
  int v6; // edx
  int v8; // r8d

  v6 = 0;
  if ( nSide < 0 )
    goto LABEL_10;
  if ( nSide <= 1 )
  {
    v8 = rcWindowToTract->top - rcWindow->bottom;
    goto LABEL_11;
  }
  if ( nSide == 2 )
  {
    v8 = rcWindowToTract->bottom - rcWindow->top;
    goto LABEL_11;
  }
  if ( nSide == 3 )
  {
    v8 = 0;
    v6 = rcWindowToTract->left - rcWindow->right;
    goto LABEL_11;
  }
  if ( nSide != 4 )
  {
LABEL_10:
    v8 = 0;
    v6 = 0;
    goto LABEL_11;
  }
  v8 = 0;
  v6 = rcWindowToTract->right - rcWindow->left;
LABEL_11:
  *result = *rcWindow;
  OffsetRect(result, v6, v8);
  return result;
}
