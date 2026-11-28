/*
 * XREFs of Etw_UcxEndpointStateMachineEvent @ 0x1C00187A0
 * Callers:
 *     <none>
 * Callees:
 *     Template_ppq @ 0x1C0017468 (Template_ppq.c)
 */

NTSTATUS __fastcall Etw_UcxEndpointStateMachineEvent(const GUID *a1, __int64 a2, __int64 a3, int a4)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_USB_UCXEnableBits & 0x100) != 0 )
    return Template_ppq((__int64)a1, &UCX_ETW_EVENT_UCX_ENDPOINT_STATE_MACHINE_EVENT, a1, a2, a3 - 256, a4);
  return result;
}
