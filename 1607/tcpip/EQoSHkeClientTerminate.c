/*
 * XREFs of EQoSHkeClientTerminate @ 0x1C01F2918
 * Callers:
 *     EQoSStopModules @ 0x1C01F201C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C021D638 (EQoSStartModules.c)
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
