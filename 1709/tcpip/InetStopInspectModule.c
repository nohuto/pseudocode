/*
 * XREFs of InetStopInspectModule @ 0x1C011D710
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x1C013F298 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C014B4B0 (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x1C021A964 (EQoSStopModules.c)
 */

__int64 InetStopInspectModule()
{
  __int64 result; // rax

  EQoSStopModules();
  WfpStopStreamShim();
  InetStopInspectionModule();
  result = WfpAleUninitialize();
  InetStartedModules &= ~1uLL;
  return result;
}
