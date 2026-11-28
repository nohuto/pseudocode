/*
 * XREFs of IpSecGetPacketInformation @ 0x1C01F1140
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C003A850 (IppPacketizeDatagrams.c)
 *     IppTruncateTrailer @ 0x1C01527D8 (IppTruncateTrailer.c)
 *     IPSecIsPacketFragmentation @ 0x1C01FFA2C (IPSecIsPacketFragmentation.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     IPSecGetEspPadLength @ 0x1C01F8CC8 (IPSecGetEspPadLength.c)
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
