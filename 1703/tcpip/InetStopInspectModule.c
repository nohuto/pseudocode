/*
 * XREFs of InetStopInspectModule @ 0x1C01172B0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x1C01381FC (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C014173C (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x1C02076A4 (EQoSStopModules.c)
 */

__int64 InetStopInspectModule()
{
  EQoSStopModules();
  WfpStopStreamShim();
  InetStopInspectionModule();
  WfpAleUninitialize();
  return (unsigned int)_InterlockedExchangeAdd(&InetStartedModules, 0xFFFFFFFF);
}
