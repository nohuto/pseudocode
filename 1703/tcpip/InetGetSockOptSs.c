/*
 * XREFs of InetGetSockOptSs @ 0x1C0076944
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0009260 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 *     UdpGetSockOptEndpoint @ 0x1C00783EC (UdpGetSockOptEndpoint.c)
 *     TcpGetSockOptListener @ 0x1C0123764 (TcpGetSockOptListener.c)
 *     RawGetSockOptEndpoint @ 0x1C0136928 (RawGetSockOptEndpoint.c)
 * Callees:
 *     InetQuerySessionInformationAf @ 0x1C00769F4 (InetQuerySessionInformationAf.c)
 *     InetFindAndReferenceAf @ 0x1C0076AA0 (InetFindAndReferenceAf.c)
 */

__int64 __fastcall InetGetSockOptSs(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        char a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // rdx

  if ( a4 && !a5 )
  {
LABEL_9:
    v12 = *a1;
    goto LABEL_6;
  }
  if ( a6 )
  {
    if ( a5 )
      return 3221225488LL;
    goto LABEL_9;
  }
  if ( !a1[3] )
    a1[3] = InetFindAndReferenceAf(a3, 2LL);
  a2 = a1[3];
  v12 = a1[2];
LABEL_6:
  if ( a2 )
    return InetQuerySessionInformationAf(a2, v12, 0, a6, a7, a8, a9, a10);
  return 3221225488LL;
}
