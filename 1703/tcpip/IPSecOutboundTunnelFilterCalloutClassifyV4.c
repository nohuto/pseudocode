/*
 * XREFs of IPSecOutboundTunnelFilterCalloutClassifyV4 @ 0x1C0218580
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     WfpTlShimMarshalOutTransportFields @ 0x1C013CEC4 (WfpTlShimMarshalOutTransportFields.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0218208 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 */

int *__fastcall IPSecOutboundTunnelFilterCalloutClassifyV4(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        int *a7)
{
  int v10; // [rsp+20h] [rbp-168h]
  __int16 v11; // [rsp+50h] [rbp-138h] BYREF
  int v12; // [rsp+54h] [rbp-134h]
  _BYTE *v13; // [rsp+58h] [rbp-130h]
  _BYTE v14[256]; // [rsp+60h] [rbp-128h] BYREF

  if ( !a1 )
  {
    WfpTlShimMarshalOutTransportFields(*(_QWORD *)(a2 + 8), (__int64)v14);
    a1 = (unsigned __int16 *)&v11;
    v11 = 16;
    v12 = 16;
    v13 = v14;
  }
  return IPSecOutboundTunnelFilterCalloutClassifyCommon(
           a1,
           a2,
           a3,
           a5,
           v10,
           0LL,
           0LL,
           (const char **)&off_1C01A8DF0,
           a7);
}
