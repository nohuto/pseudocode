/*
 * XREFs of IPSecLookupTransportAndTunnelSaOutbound @ 0x1C0213268
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C00412E4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 * Callees:
 *     IPSecDetermineSaMatchOutbound @ 0x1C007958C (IPSecDetermineSaMatchOutbound.c)
 */

_QWORD *__fastcall IPSecLookupTransportAndTunnelSaOutbound(
        __int64 a1,
        __int128 *a2,
        int a3,
        __int64 a4,
        __int128 *a5,
        __int64 a6,
        _QWORD *a7,
        _QWORD *a8)
{
  _QWORD *result; // rax

  result = a8;
  *a8 = 0LL;
  *a7 = 0LL;
  if ( a6 )
    result = (_QWORD *)IPSecDetermineSaMatchOutbound(a6, a5, 0, a1, 0LL, 1, 0, 0LL, (__int64)a8);
  if ( a4 )
    return (_QWORD *)IPSecDetermineSaMatchOutbound(a4, a2, a3, a1, 0LL, 1, 1, 0LL, (__int64)a7);
  return result;
}
