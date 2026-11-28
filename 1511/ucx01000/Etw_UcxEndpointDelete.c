/*
 * XREFs of Etw_UcxEndpointDelete @ 0x1C00187E0
 * Callers:
 *     UcxEndpointStateEntryFunc_Deleting @ 0x1C0013360 (UcxEndpointStateEntryFunc_Deleting.c)
 *     UcxEndpointStateEntryFunc_DeletingStale @ 0x1C00134F0 (UcxEndpointStateEntryFunc_DeletingStale.c)
 * Callees:
 *     Template_pppn @ 0x1C0016F6C (Template_pppn.c)
 */

NTSTATUS __fastcall Etw_UcxEndpointDelete(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax

  result = Microsoft_Windows_USB_UCXEnableBits;
  if ( (Microsoft_Windows_USB_UCXEnableBits & 4) != 0 )
    return Template_pppn(
             a2 + 16,
             &UCX_ETW_EVENT_UCX_ENDPOINT_DELETE,
             0LL,
             *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL),
             *(_QWORD *)(a2 + 8),
             a2 + 16);
  return result;
}
