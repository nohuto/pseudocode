/*
 * XREFs of UcxEndpointStateEntryFunc_CompletingEndpointResetIrp2 @ 0x1C00140D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UcxEndpointStateEntryFunc_CompletingEndpointResetIrp2(__int64 a1)
{
  _IRP *v2; // rcx

  v2 = *(_IRP **)(a1 + 688);
  *(_QWORD *)(a1 + 688) = 0LL;
  IofCompleteRequest(v2, 0);
  return 3957522626LL;
}
