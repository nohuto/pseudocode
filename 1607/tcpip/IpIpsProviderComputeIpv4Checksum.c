/*
 * XREFs of IpIpsProviderComputeIpv4Checksum @ 0x1C016B6A0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4pFillPacketChecksum @ 0x1C017B838 (Ipv4pFillPacketChecksum.c)
 */

__int64 __fastcall IpIpsProviderComputeIpv4Checksum(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD *i; // rbx

  result = *(_QWORD *)(a2 + 8);
  for ( i = *(_QWORD **)(result + 8); i; i = (_QWORD *)*i )
    result = Ipv4pFillPacketChecksum(i);
  return result;
}
