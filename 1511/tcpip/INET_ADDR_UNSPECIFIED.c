/*
 * XREFs of INET_ADDR_UNSPECIFIED @ 0x1C00A0C3C
 * Callers:
 *     TcpIoControlListener @ 0x1C007BF44 (TcpIoControlListener.c)
 *     RawIoControlEndpoint @ 0x1C00A0414 (RawIoControlEndpoint.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C011493C (TcpEnumerateBoundEndpoints.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 * Callees:
 *     <none>
 */

const IN_ADDR *__fastcall INET_ADDR_UNSPECIFIED(__int16 a1)
{
  const IN_ADDR *result; // rax

  result = (const IN_ADDR *)&in6addr_any;
  if ( a1 != 23 )
    return &in4addr_any;
  return result;
}
