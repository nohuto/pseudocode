/*
 * XREFs of EQoSHkeClientTerminate @ 0x1C021B2B0
 * Callers:
 *     EQoSStopModules @ 0x1C021A964 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C0246080 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

void EQoSHkeClientTerminate()
{
  if ( EQoSHkeNmrRegistered == 1 )
  {
    if ( NmrDeregisterClient(EQoSHkeNmrHandle) == 259 )
      NmrWaitForClientDeregisterComplete(EQoSHkeNmrHandle);
    EQoSHkeNmrRegistered = 0;
  }
  ExDeleteNPagedLookasideList(&EQoSHkeAcquireQoSParametersLookaside);
}
