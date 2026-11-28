/*
 * XREFs of Etw_UcxEndpointCreate @ 0x1C0018708
 * Callers:
 *     DefaultEndpoint_Create @ 0x1C000B4B0 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C000B670 (Endpoint_Create.c)
 * Callees:
 *     Template_pppn @ 0x1C0016FBC (Template_pppn.c)
 */

NTSTATUS __fastcall Etw_UcxEndpointCreate(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax

  result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    return Template_pppn(
             a2 + 16,
             &UCX_ETW_EVENT_UCX_ENDPOINT_CREATE,
             0LL,
             *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL),
             *(_QWORD *)(a2 + 8),
             a2 + 16);
  return result;
}
