/*
 * XREFs of WfpAleUninitializeProcessNotification @ 0x1C01512E0
 * Callers:
 *     WfpAleInitialize @ 0x1C007E2BC (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C0142958 (WfpAleUninitialize.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleUninitializeProcessNotification(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  PsSetCreateProcessNotifyRoutineEx2(0LL, CreateProcessNotifyRoutineEx, a3);
  return WfpExitProcessNotifyRoutine(systemProcess);
}
