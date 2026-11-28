/*
 * XREFs of WfpAleUninitializeAuthorizationEngine @ 0x1C01486E0
 * Callers:
 *     WfpAleInitialize @ 0x1C009DEBC (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C014173C (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C019EC10 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializeAuthorizationEngine()
{
  if ( gEdgeIFPPLookasideList )
    PplDestroyLookasideList(gEdgeIFPPLookasideList, 0x69656C41u);
  PplDestroyLookasideList(authorizeContextPPLookasideList, 0x55656C41u);
  return NetioShutdownWorkQueue(&abortConnectionWorkQueue);
}
