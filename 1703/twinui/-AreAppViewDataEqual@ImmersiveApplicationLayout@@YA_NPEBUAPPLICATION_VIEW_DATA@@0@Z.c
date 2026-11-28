/*
 * XREFs of ?AreAppViewDataEqual@ImmersiveApplicationLayout@@YA_NPEBUAPPLICATION_VIEW_DATA@@0@Z @ 0x1804AE168
 * Callers:
 *     ?IsEqual@CAppLayoutItem@@UEAAHPEAUIAppLayoutItem@@@Z @ 0x1804E5F80 (-IsEqual@CAppLayoutItem@@UEAAHPEAUIAppLayoutItem@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ImmersiveApplicationLayout::AreAppViewDataEqual(
        const APPLICATION_VIEW_DATA *pViewData1,
        const APPLICATION_VIEW_DATA *pViewData2)
{
  return pViewData1->viewState == pViewData2->viewState
      && pViewData1->viewOrientation == pViewData2->viewOrientation
      && pViewData1->displayEdges == pViewData2->displayEdges
      && pViewData1->fIsOnLockScreen == pViewData2->fIsOnLockScreen
      && pViewData1->userInteractionMode == pViewData2->userInteractionMode
      && pViewData1->fIsFullScreenMode == pViewData2->fIsFullScreenMode
      && pViewData1->presentationMode == pViewData2->presentationMode
      && pViewData1->viewMode == pViewData2->viewMode
      && pViewData1->allowedViewModes == pViewData2->allowedViewModes;
}
