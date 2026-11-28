/*
 * XREFs of IPSecInitiateKeyingWhenNoSaPresent @ 0x1C01E9BC4
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C01EB098 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecInitiateTransportKeying @ 0x1C016852C (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C01686CC (IPSecInitiateTunnelKeying.c)
 *     IPSecDeRefSa @ 0x1C01F5F1C (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecInitiateKeyingWhenNoSaPresent(__int64 a1, int a2, int a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 v6; // rbx

  v6 = 0LL;
  if ( a3 )
  {
    v6 = IPSecInitiateTunnelKeying(a1, a4, a5, a6);
    if ( v6 )
      goto LABEL_8;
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
LABEL_8:
    WfpReportErrorIPSec(v6, "IPSecInitiateKeyingWhenNoSaPresent");
  return v6;
}
