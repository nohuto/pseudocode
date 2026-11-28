/*
 * XREFs of UdpUnlinkNcmContext @ 0x1C012F3C0
 * Callers:
 *     <none>
 * Callees:
 *     UdpDereferenceEndpoint @ 0x1C00671DC (UdpDereferenceEndpoint.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_ppqqqqq @ 0x1C011C418 (Template_ppqqqqq.c)
 */

__int64 __fastcall UdpUnlinkNcmContext(__int64 a1)
{
  unsigned __int128 v3; // [rsp+50h] [rbp-28h] BYREF

  if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v3 = (unsigned __int64)a1;
    Template_ppqqqqq(
      0,
      &UDP_UNLINK_NOTIFICATION_CHANNEL,
      (const GUID *)&v3,
      a1,
      0,
      (*(_DWORD *)(a1 + 20) & 4) != 0,
      0,
      0,
      0,
      0);
  }
  UdpDereferenceEndpoint(a1);
  return 0LL;
}
