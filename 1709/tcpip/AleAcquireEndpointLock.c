/*
 * XREFs of AleAcquireEndpointLock @ 0x1C013ECC4
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C022E6F4 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleAcquireEndpointLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int64 result; // rax

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, a2);
  do
    result = *(unsigned int *)(a1 + 8);
  while ( (_DWORD)result );
  return result;
}
