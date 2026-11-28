/*
 * XREFs of ?ComputeRectAlignment@ImmersiveApplicationLayout@@YA?AW4RectAlignment@1@PEBUtagRECT@@00@Z @ 0x1804AE52C
 * Callers:
 *     ?StartActivity@TMAppArrange@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@I@Z @ 0x180469D8C (-StartActivity@TMAppArrange@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@I@Z.c)
 *     ?ComputeAdjacentDisplayEdges@ImmersiveApplicationLayout@@YAJPEBUtagRECT@@00PEAW4ADJACENT_DISPLAY_EDGES@@@Z @ 0x1804AE1B8 (-ComputeAdjacentDisplayEdges@ImmersiveApplicationLayout@@YAJPEBUtagRECT@@00PEAW4ADJACENT_DISPLAY.c)
 *     ?ComputeAppViewState@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAW4APPLICATION_VIEW_STATE@@@Z @ 0x1804AE284 (-ComputeAppViewState@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ImmersiveApplicationLayout::ComputeRectAlignment(
        const tagRECT *prcWorkArea,
        const tagRECT *prcClientInScreenCoordinatesApp,
        const tagRECT *prcWindowInScreenCoordinatesApp)
{
  __int64 result; // rax
  char v4; // r9
  char v5; // r10
  int right; // ecx

  result = 0LL;
  v4 = 1;
  if ( prcWindowInScreenCoordinatesApp->left > prcWorkArea->left
    || (v5 = 1, prcWorkArea->left > prcClientInScreenCoordinatesApp->left) )
  {
    v5 = 0;
  }
  right = prcWorkArea->right;
  if ( prcClientInScreenCoordinatesApp->right > right || right > prcWindowInScreenCoordinatesApp->right )
    v4 = 0;
  if ( v5 )
    return 2 - (unsigned int)(v4 != 0);
  if ( v4 )
    return 3LL;
  return result;
}
