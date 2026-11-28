/*
 * XREFs of IpSecAhProcessAuthenticationData @ 0x1C0232744
 * Callers:
 *     IppAhProcessPacket @ 0x1C0183200 (IppAhProcessPacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C0164A04 (WfpErrorToNtStatus.c)
 *     IPSecAhProcessDataInbound @ 0x1C0231F20 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0231FE4 (IPSecAhProcessDataOutbound.c)
 */

__int64 __fastcall IpSecAhProcessAuthenticationData(__int64 a1, unsigned int a2)
{
  unsigned int v4; // eax
  _BYTE v6[96]; // [rsp+20h] [rbp-78h] BYREF

  memset(v6, 0, sizeof(v6));
  if ( (*(_DWORD *)IpSecGetSecurityContext(a1) & 1) != 0 )
    v4 = IPSecAhProcessDataInbound(a1, (__int64)v6, a2);
  else
    v4 = IPSecAhProcessDataOutbound(a1, (__int64)v6, a2);
  return WfpErrorToNtStatus(v4);
}
