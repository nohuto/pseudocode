/*
 * XREFs of Etw_UcxControllerStateMachineTransition @ 0x1C00182D0
 * Callers:
 *     <none>
 * Callees:
 *     Template_ppqq @ 0x1C00173E0 (Template_ppqq.c)
 */

NTSTATUS __fastcall Etw_UcxControllerStateMachineTransition(const GUID *a1, __int64 a2, __int64 a3, int a4, int a5)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_USB_UCXEnableBits & 0x100) != 0 )
    return Template_ppqq((__int64)a1, &UCX_ETW_EVENT_UCX_CONTROLLER_STATE_MACHINE_TRANSITION, a1, a2, a3, a4, a5);
  return result;
}
