/*
 * XREFs of ?ComputeAppViewData@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x180476C5C
 * Callers:
 *     ?_CommitLayoutItems@CAppLayout@@AEAAJXZ @ 0x1804A955C (-_CommitLayoutItems@CAppLayout@@AEAAJXZ.c)
 * Callees:
 *     ?ComputeAdjacentDisplayEdges@ImmersiveApplicationLayout@@YAJPEBUtagRECT@@00PEAW4ADJACENT_DISPLAY_EDGES@@@Z @ 0x180476C1C (-ComputeAdjacentDisplayEdges@ImmersiveApplicationLayout@@YAJPEBUtagRECT@@00PEAW4ADJACENT_DISPLAY.c)
 *     ?ComputeAppViewState@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAW4APPLICATION_VIEW_STATE@@@Z @ 0x180476CE4 (-ComputeAppViewState@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@.c)
 */

HRESULT __fastcall ImmersiveApplicationLayout::ComputeAppViewData(
        const LAYOUT_ENVIRONMENT_DETAILS *pLayoutEnv,
        const tagRECT *prcClientInScreenCoordinatesApp,
        const tagRECT *prcWindowInScreenCoordinatesApp,
        APPLICATION_VIEW_DATA *pViewData)
{
  int v4; // ebx
  HRESULT result; // eax

  v4 = 0;
  pViewData->allowedViewModes = AVMF_DEFAULT|AVMF_COMPACT_OVERLAY;
  *(_QWORD *)&pViewData->viewState = 0LL;
  *(_QWORD *)&pViewData->displayEdges = 0LL;
  *(_QWORD *)&pViewData->fIsFullScreenMode = 0LL;
  *(_QWORD *)&pViewData->presentationMode = 0LL;
  result = ImmersiveApplicationLayout::ComputeAppViewState(
             pLayoutEnv,
             prcClientInScreenCoordinatesApp,
             prcWindowInScreenCoordinatesApp,
             &pViewData->viewState);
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
      LOBYTE(v4) = pLayoutEnv->mode == ALM_LOCKSCREEN;
      pViewData->fIsOnLockScreen = v4;
    }
  }
  return result;
}
