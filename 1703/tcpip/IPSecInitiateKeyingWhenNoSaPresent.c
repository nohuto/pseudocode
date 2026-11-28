/*
 * XREFs of IPSecInitiateKeyingWhenNoSaPresent @ 0x1C0210A10
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C0211CFC (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecInitiateTransportKeying @ 0x1C017B0AC (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C017B264 (IPSecInitiateTunnelKeying.c)
 *     IPSecDeRefSa @ 0x1C021B048 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecInitiateKeyingWhenNoSaPresent(__int64 a1, int a2, int a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 v6; // rbx

  v6 = 0LL;
  if ( a3 )
  {
    v6 = IPSecInitiateTunnelKeying(a1, a4, a5, (__int64)a6);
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
    v6 = IPSecInitiateTransportKeying(a1, a4, a5, (__int64)a6);
  }
  if ( v6 )
LABEL_3:
    WfpReportErrorIPSec(v6, "IPSecInitiateKeyingWhenNoSaPresent");
  return v6;
}
