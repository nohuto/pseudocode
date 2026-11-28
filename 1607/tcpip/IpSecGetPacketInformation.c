/*
 * XREFs of IpSecGetPacketInformation @ 0x1C0202250
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C0048570 (IppPacketizeDatagrams.c)
 *     IppTruncateTrailer @ 0x1C015C848 (IppTruncateTrailer.c)
 *     IPSecIsPacketFragmentation @ 0x1C0210B5C (IPSecIsPacketFragmentation.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     IPSecGetEspPadLength @ 0x1C0209E14 (IPSecGetEspPadLength.c)
 */

__int64 __fastcall IpSecGetPacketInformation(__int64 a1, unsigned int a2, _BYTE *a3)
{
  __int64 SecurityContext; // rax
  __int64 result; // rax
  __int64 v7; // r9

  SecurityContext = IpSecGetSecurityContext(a1);
  result = IPSecGetEspPadLength(a2, *(unsigned int *)(SecurityContext + 360));
  *a3 = result;
  *(_DWORD *)(v7 + 364) = (unsigned __int8)result;
  return result;
}
