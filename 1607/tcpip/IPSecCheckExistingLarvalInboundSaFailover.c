/*
 * XREFs of IPSecCheckExistingLarvalInboundSaFailover @ 0x1C0179BCC
 * Callers:
 *     IPSecInitiatorNegotiateSa @ 0x1C020E75C (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C020B834 (IPSecCheckExistingLarvalInboundSa.c)
 */

__int64 __fastcall IPSecCheckExistingLarvalInboundSaFailover(__int64 a1, __int64 a2)
{
  unsigned int v4; // r9d

  *(_DWORD *)(a1 + 188) |= 8u;
  v4 = IPSecCheckExistingLarvalInboundSa();
  if ( v4 && (MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(*(_QWORD *)a2 + 904LL)) / 0x3E8 > 0xA )
  {
    v4 = 0;
    *(_QWORD *)a2 = 0LL;
  }
  *(_DWORD *)(a1 + 188) &= ~8u;
  return v4;
}
