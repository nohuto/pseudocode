/*
 * XREFs of INET_ADDR_UNSPECIFIED @ 0x1C0083AAC
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C007A72C (UdpEnumerateEndpoints.c)
 *     RawIoControlEndpoint @ 0x1C008271C (RawIoControlEndpoint.c)
 *     TcpIoControlListener @ 0x1C0084068 (TcpIoControlListener.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C011939C (TcpEnumerateBoundEndpoints.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 * Callees:
 *     <none>
 */

const IN6_ADDR *__fastcall INET_ADDR_UNSPECIFIED(__int16 a1)
{
  const IN6_ADDR *result; // rax

  result = &in6addr_any;
  if ( a1 != 23 )
    return (const IN6_ADDR *)&in4addr_any;
  return result;
}
