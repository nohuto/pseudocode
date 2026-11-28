/*
 * XREFs of ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x1802EA9DC
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1802E9F30 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802E2930 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

void __fastcall CCrossSlideGestureProvider::SetDistanceThresholds(
        CCrossSlideGestureProvider *this,
        unsigned int nShortThreshold,
        int nSpeedBumpThreshold,
        int nSpeedBumpEndThreshold)
{
  int ScaleFactorForPart; // eax
  int v6; // ebx
  int v7; // edx
  int v8; // eax
  int v9; // edx
  int v10; // eax
  HINTERACTIONCONTEXT__ *hInteractionContext; // rcx
  HINTERACTIONCONTEXT__ *hRailBreakInteractionContext; // rcx

  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart((CLauncherSettings *)this, nShortThreshold);
  v6 = ScaleFactorForPart;
  v7 = 100;
  if ( ScaleFactorForPart > 100 )
    v7 = ScaleFactorForPart;
  v8 = MulDiv(8, v7, 100);
  v9 = 100;
  this->_nShortThreshold = v8;
  if ( v6 > 100 )
    v9 = v6;
  this->_nSpeedBumpThreshold = MulDiv(9, v9, 100);
  this->_nSpeedBumpEndThreshold = MulDiv(10, v6, 100);
  v10 = MulDiv(11, v6, 100);
  hInteractionContext = this->_hInteractionContext;
  this->_nLongThreshold = v10;
  if ( hInteractionContext )
  {
    StopInteractionContext(hInteractionContext);
    DestroyInteractionContext(this->_hInteractionContext);
    this->_hInteractionContext = 0LL;
  }
  hRailBreakInteractionContext = this->_hRailBreakInteractionContext;
  if ( hRailBreakInteractionContext )
  {
    StopInteractionContext(hRailBreakInteractionContext);
    DestroyInteractionContext(this->_hRailBreakInteractionContext);
    this->_hRailBreakInteractionContext = 0LL;
  }
}
