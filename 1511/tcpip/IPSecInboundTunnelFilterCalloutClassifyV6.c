/*
 * XREFs of IPSecInboundTunnelFilterCalloutClassifyV6 @ 0x1C01F2A50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     WfpTlShimMarshalInTransportFields @ 0x1C01362B8 (WfpTlShimMarshalInTransportFields.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C01F2634 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 */

__int16 __fastcall IPSecInboundTunnelFilterCalloutClassifyV6(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        _DWORD *a7)
{
  __int16 v10; // [rsp+50h] [rbp-118h] BYREF
  int v11; // [rsp+54h] [rbp-114h]
  _BYTE *v12; // [rsp+58h] [rbp-110h]
  _BYTE v13[224]; // [rsp+60h] [rbp-108h] BYREF

  if ( !a1 )
  {
    WfpTlShimMarshalInTransportFields(*(_QWORD *)(a2 + 8), (__int64)v13);
    a1 = (unsigned __int16 *)&v10;
    v10 = 14;
    v11 = 14;
    v12 = v13;
  }
  return IPSecInboundTunnelFilterCalloutClassifyCommon(6u, a1, a2, (__int64)&off_1C0193F30, a3, a5, 0LL, 0LL, a7);
}
