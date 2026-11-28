/*
 * XREFs of IPSecInitiateKeyingWhenNoSaPresent @ 0x1C01FA2E8
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C01FBC78 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     IPSecInitiateTransportKeying @ 0x1C001E054 (IPSecInitiateTransportKeying.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecInitiateTunnelKeying @ 0x1C0175614 (IPSecInitiateTunnelKeying.c)
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecInitiateKeyingWhenNoSaPresent(__int64 a1, int a2, int a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 v6; // rbx

  v6 = 0LL;
  if ( a3 )
  {
    v6 = IPSecInitiateTunnelKeying(a1, a4, a5, a6);
    if ( v6 )
      goto LABEL_3;
  }
  if ( a2 )
  {
    if ( *a6 )
    {
      IPSecDeRefSa(22LL, a6);
      *a6 = 0LL;
    }
    v6 = IPSecInitiateTransportKeying(a1, a4, a5, a6);
  }
  if ( v6 )
LABEL_3:
    WfpReportErrorIPSec(v6, (int)"IPSecInitiateKeyingWhenNoSaPresent");
  return v6;
}
