/*
 * XREFs of InetStopInspectModule @ 0x1C0118DC0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x1C01396F0 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C0142958 (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x1C01F201C (EQoSStopModules.c)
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
