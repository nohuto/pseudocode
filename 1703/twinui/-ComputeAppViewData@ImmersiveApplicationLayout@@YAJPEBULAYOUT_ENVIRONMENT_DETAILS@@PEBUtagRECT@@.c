/*
 * XREFs of ?ComputeAppViewData@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x1804AE1F8
 * Callers:
 *     ?_CommitLayoutItems@CAppLayout@@AEAAJXZ @ 0x1804E550C (-_CommitLayoutItems@CAppLayout@@AEAAJXZ.c)
 * Callees:
 *     ?InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18003875C (-InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?ComputeAdjacentDisplayEdges@ImmersiveApplicationLayout@@YAJPEBUtagRECT@@00PEAW4ADJACENT_DISPLAY_EDGES@@@Z @ 0x1804AE1B8 (-ComputeAdjacentDisplayEdges@ImmersiveApplicationLayout@@YAJPEBUtagRECT@@00PEAW4ADJACENT_DISPLAY.c)
 *     ?ComputeAppViewState@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAW4APPLICATION_VIEW_STATE@@@Z @ 0x1804AE284 (-ComputeAppViewState@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@.c)
 */

HRESULT __fastcall ImmersiveApplicationLayout::ComputeAppViewData(
        const LAYOUT_ENVIRONMENT_DETAILS *pLayoutEnv,
        const tagRECT *prcClientInScreenCoordinatesApp,
        const tagRECT *prcWindowInScreenCoordinatesApp,
        APPLICATION_VIEW_DATA *pViewData)
{
  HRESULT result; // eax
  int v9; // ebx

  ImmersiveApplicationLayout::InitAppViewData(
    pViewData,
    (wil::ReportingKind)prcClientInScreenCoordinatesApp,
    (unsigned __int64)prcWindowInScreenCoordinatesApp);
  result = ImmersiveApplicationLayout::ComputeAppViewState(
             pLayoutEnv,
             prcClientInScreenCoordinatesApp,
             prcWindowInScreenCoordinatesApp,
             &pViewData->viewState);
  v9 = 0;
  if ( result >= 0 )
  {
    pViewData->viewOrientation = prcClientInScreenCoordinatesApp->right - prcClientInScreenCoordinatesApp->left < prcClientInScreenCoordinatesApp->bottom - prcClientInScreenCoordinatesApp->top;
    result = ImmersiveApplicationLayout::ComputeAdjacentDisplayEdges(
               &pLayoutEnv->rcWorkArea,
               prcClientInScreenCoordinatesApp,
               prcWindowInScreenCoordinatesApp,
               &pViewData->displayEdges);
    if ( result >= 0 )
    {
      LOBYTE(v9) = pLayoutEnv->mode == ALM_LOCKSCREEN;
      pViewData->fIsOnLockScreen = v9;
    }
  }
  return result;
}
