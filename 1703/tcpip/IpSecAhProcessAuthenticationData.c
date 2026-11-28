/*
 * XREFs of IpSecAhProcessAuthenticationData @ 0x1C021F5DC
 * Callers:
 *     IppAhProcessPacket @ 0x1C0177190 (IppAhProcessPacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0079A3C (WfpErrorToNtStatus.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IPSecAhProcessDataInbound @ 0x1C021EDB0 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C021EE78 (IPSecAhProcessDataOutbound.c)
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
