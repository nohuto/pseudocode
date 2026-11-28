/*
 * XREFs of Etw_UcxControllerStateMachineEvent @ 0x1C0018350
 * Callers:
 *     <none>
 * Callees:
 *     Template_ppq @ 0x1C00174A8 (Template_ppq.c)
 */

NTSTATUS __fastcall Etw_UcxControllerStateMachineEvent(const GUID *a1, __int64 a2, __int64 a3, int a4)
{
  NTSTATUS result; // eax

  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x100) != 0 )
    return Template_ppq((__int64)a1, &UCX_ETW_EVENT_UCX_CONTROLLER_STATE_MACHINE_EVENT, a1, a2, a3, a4);
  return result;
}
