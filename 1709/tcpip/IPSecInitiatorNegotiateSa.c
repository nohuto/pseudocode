/*
 * XREFs of IPSecInitiatorNegotiateSa @ 0x1C0236AD4
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C0186DA0 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C0186F64 (IPSecInitiateTunnelKeying.c)
 *     IPSecRekeyInboundSa @ 0x1C0236D40 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C0237028 (IPSecRekeyOutboundSa.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecCheckExistingLarvalInboundSaFailover @ 0x1C018D424 (IPSecCheckExistingLarvalInboundSaFailover.c)
 *     WfpConvertCorrelationIdToGuid @ 0x1C01B401C (WfpConvertCorrelationIdToGuid.c)
 *     WfpTransferActivityGuid @ 0x1C01B413C (WfpTransferActivityGuid.c)
 *     IPSecDeleteInboundSa @ 0x1C0229554 (IPSecDeleteInboundSa.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C0232E48 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C0233BDC (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecNegotiateSa @ 0x1C0236C48 (IPSecNegotiateSa.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C023A94C (IPSecUpcallNotifySaNegotiation.c)
 */

__int64 __fastcall IPSecInitiatorNegotiateSa(_DWORD *a1, unsigned int a2, __int64 a3, const GUID *a4, _QWORD *a5)
{
  __int64 v5; // rbx
  int v10; // eax
  __int64 v12; // rdx
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  GUID v16; // [rsp+48h] [rbp-18h] BYREF

  v5 = 0LL;
  v14 = 0;
  v13 = 0LL;
  v15 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_91ba6d2f3ba83bf592bbcbb4c898da40_Traceguids);
  }
  IPSecTraceFilterFromIndexingInfo(a1);
  if ( (a1[19] & 0x20000) != 0 )
    v10 = IPSecCheckExistingLarvalInboundSaFailover((__int64)a1, (__int64)&v13);
  else
    v10 = IPSecCheckExistingLarvalInboundSa((__int64)a1, &v13);
  if ( !v10
    && ((a1[19] |= 1u,
         (v5 = IPSecNegotiateSa((_DWORD)a1, (unsigned int)&v14, (unsigned int)&v15, (_DWORD)a4, (__int64)&v13)) != 0)
     || (v5 = IPSecUpcallNotifySaNegotiation(v13, v12, a2, a3)) != 0) )
  {
    if ( v13 )
      IPSecDeleteInboundSa(&v13);
    WfpReportErrorIPSec(v5, "IPSecInitiatorNegotiateSa");
  }
  else
  {
    WfpConvertCorrelationIdToGuid(v13, &v16);
    WfpTransferActivityGuid(a4, &v16);
    if ( a5 )
      *a5 = v13;
  }
  return v5;
}
