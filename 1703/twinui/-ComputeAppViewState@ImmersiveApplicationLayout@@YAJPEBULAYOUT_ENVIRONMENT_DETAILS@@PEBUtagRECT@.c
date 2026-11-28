/*
 * XREFs of ?ComputeAppViewState@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAW4APPLICATION_VIEW_STATE@@@Z @ 0x1804AE284
 * Callers:
 *     ?ComputeAppViewData@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x1804AE1F8 (-ComputeAppViewData@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@.c)
 * Callees:
 *     ?ComputeRectAlignment@ImmersiveApplicationLayout@@YA?AW4RectAlignment@1@PEBUtagRECT@@00@Z @ 0x1804AE52C (-ComputeRectAlignment@ImmersiveApplicationLayout@@YA-AW4RectAlignment@1@PEBUtagRECT@@00@Z.c)
 */

__int64 __fastcall ImmersiveApplicationLayout::ComputeAppViewState(
        const LAYOUT_ENVIRONMENT_DETAILS *pLayoutEnv,
        const tagRECT *prcClientInScreenCoordinatesApp,
        const tagRECT *prcWindowInScreenCoordinatesApp,
        APPLICATION_VIEW_STATE *pViewState)
{
  int left; // edi
  int right; // r8d
  int top; // esi
  int v9; // ebx
  int bottom; // r9d
  DEVICE_SCALE_FACTOR scaleFactor; // r10d
  ImmersiveApplicationLayout::RectAlignment v12; // eax
  _DWORD *v13; // r11
  Geometry::CRect rcClientInScreenCoordinatesApp; // [rsp+20h] [rbp-28h] BYREF
  Geometry::CRect rcWorkArea; // [rsp+30h] [rbp-18h] BYREF

  left = prcClientInScreenCoordinatesApp->left;
  right = prcClientInScreenCoordinatesApp->right;
  top = prcClientInScreenCoordinatesApp->top;
  v9 = right - prcClientInScreenCoordinatesApp->left;
  bottom = prcClientInScreenCoordinatesApp->bottom;
  scaleFactor = pLayoutEnv->scaleFactor;
  rcWorkArea = (Geometry::CRect)pLayoutEnv->rcWorkArea;
  rcClientInScreenCoordinatesApp.left = left;
  rcClientInScreenCoordinatesApp.top = top;
  rcClientInScreenCoordinatesApp.right = right;
  rcClientInScreenCoordinatesApp.bottom = bottom;
  if ( v9 < 320 * scaleFactor / 100 || v9 >= 5 * scaleFactor )
  {
    if ( right - left >= bottom - top )
    {
      v12 = ImmersiveApplicationLayout::ComputeRectAlignment(
              &rcWorkArea,
              &rcClientInScreenCoordinatesApp,
              prcWindowInScreenCoordinatesApp);
      *v13 = v12 != Telemetry;
    }
    else
    {
      *pViewState = AVS_FULLSCREEN_PORTRAIT;
    }
  }
  else
  {
    *pViewState = AVS_SNAPPED;
  }
  return 0LL;
}
