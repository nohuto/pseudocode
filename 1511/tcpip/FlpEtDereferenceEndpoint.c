/*
 * XREFs of FlpEtDereferenceEndpoint @ 0x1C007C4C0
 * Callers:
 *     FlpEtEndpointDeleteNotification @ 0x1C007C450 (FlpEtEndpointDeleteNotification.c)
 *     FlpEtDeleteEtFilter @ 0x1C0083768 (FlpEtDeleteEtFilter.c)
 *     FlpEtCancelDeleteEndpointNotification @ 0x1C0083884 (FlpEtCancelDeleteEndpointNotification.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpEtDereferenceEndpoint(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 36), 0xFFFFFFFE) - 2);
  if ( (_DWORD)result == 1 )
    return FlpEtDeleteEndpoint();
  return result;
}
