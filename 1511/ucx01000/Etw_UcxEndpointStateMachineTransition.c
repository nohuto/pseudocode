/*
 * XREFs of Etw_UcxEndpointStateMachineTransition @ 0x1C0018830
 * Callers:
 *     <none>
 * Callees:
 *     Template_ppqq @ 0x1C00174BC (Template_ppqq.c)
 */

NTSTATUS __fastcall Etw_UcxEndpointStateMachineTransition(const GUID *a1, __int64 a2, __int64 a3, int a4, int a5)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_USB_UCXEnableBits & 0x100) != 0 )
    return Template_ppqq((__int64)a1, &UCX_ETW_EVENT_UCX_ENDPOINT_STATE_MACHINE_TRANSITION, a1, a2, a3 - 256, a4, a5);
  return result;
}
