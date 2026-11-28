/*
 * XREFs of InetGetSockOptSs @ 0x1C009CB00
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C00729D0 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 *     UdpGetSockOptEndpoint @ 0x1C009B04C (UdpGetSockOptEndpoint.c)
 *     TcpGetSockOptListener @ 0x1C0128A54 (TcpGetSockOptListener.c)
 *     RawGetSockOptEndpoint @ 0x1C013D878 (RawGetSockOptEndpoint.c)
 * Callees:
 *     InetQuerySessionInformationAf @ 0x1C009CBAC (InetQuerySessionInformationAf.c)
 *     InetFindAndReferenceAf @ 0x1C009CC58 (InetFindAndReferenceAf.c)
 */

__int64 __fastcall InetGetSockOptSs(
        _QWORD *a1,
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
  _QWORD *v11; // rbx

  v11 = a1;
  if ( !a4 || a5 )
  {
    if ( a6 )
    {
      if ( a5 )
        return 3221225488LL;
    }
    else
    {
      if ( !a1[3] )
        a1[3] = InetFindAndReferenceAf(a3, 2LL);
      a2 = v11[3];
      v11 += 2;
    }
  }
  if ( a2 )
    return InetQuerySessionInformationAf(a2, *v11, 0, a6, a7, a8, a9, a10);
  return 3221225488LL;
}
