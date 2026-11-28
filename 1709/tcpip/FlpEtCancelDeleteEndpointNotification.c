/*
 * XREFs of FlpEtCancelDeleteEndpointNotification @ 0x1C01A79E8
 * Callers:
 *     FlpEdgeTraversalCalloutNotify @ 0x1C00991B0 (FlpEdgeTraversalCalloutNotify.c)
 *     HashTableUninitialize @ 0x1C01A7B54 (HashTableUninitialize.c)
 * Callees:
 *     FlpEtDereferenceEndpoint @ 0x1C01A7A78 (FlpEtDereferenceEndpoint.c)
 */

__int64 __fastcall FlpEtCancelDeleteEndpointNotification(__int64 a1)
{
  __int64 result; // rax

  result = FwpsCancelEndpointDeleteNotification0(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
  if ( !(_DWORD)result )
    return FlpEtDereferenceEndpoint(a1);
  return result;
}
