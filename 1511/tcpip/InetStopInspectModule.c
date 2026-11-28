/*
 * XREFs of InetStopInspectModule @ 0x1C0114390
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x1C013167C (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C013A568 (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x1C01E0FBC (EQoSStopModules.c)
 */

__int64 InetStopInspectModule()
{
  EQoSStopModules();
  WfpStopStreamShim();
  InetStopInspectionModule();
  WfpAleUninitialize();
  return (unsigned int)_InterlockedExchangeAdd(&InetStartedModules, 0xFFFFFFFF);
}
