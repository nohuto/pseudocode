/*
 * XREFs of IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C01FC000
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     WfpTlShimMarshalInTransportFields @ 0x1C013E54C (WfpTlShimMarshalInTransportFields.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 *     IPSecAuditEvent @ 0x1C0179F60 (IPSecAuditEvent.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C01FA4A8 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecLogWfpIncomingValues @ 0x1C0203DD4 (IPSecLogWfpIncomingValues.c)
 */

void __fastcall IPSecInboundTransportFilterCalloutClassifyV6(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        _DWORD *a7)
{
  __int16 *v9; // rbx
  TraceLoggingHProvider v10; // rcx
  __int64 v11; // rax
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v13; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+4Ch] [rbp-B4h]
  _BYTE *v15; // [rsp+50h] [rbp-B0h]
  int v16; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v17; // [rsp+5Ch] [rbp-A4h]
  _BYTE v18[224]; // [rsp+70h] [rbp-90h] BYREF

  v12 = 0;
  v9 = a1;
  if ( !a1 )
  {
    WfpTlShimMarshalInTransportFields(*(_QWORD *)(a2 + 8), (__int64)v18);
    v13 = 14;
    v9 = &v13;
    v14 = 14;
    v15 = v18;
  }
  IPSecInboundTransportFilterCalloutClassifyCommon(6u, (unsigned __int16 *)v9, a2, a3, a5, a7, &v12);
  if ( *a7 == 4097 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_4be82b4008bd384d93a73960b5ef476d_Traceguids, a3);
    }
    IPSecLogWfpIncomingValues(v10, v9);
    if ( v12 )
    {
      v11 = *((_QWORD *)v9 + 1);
      v16 = 6;
      v17 = *(_OWORD *)*(_QWORD *)(v11 + 40);
      IPSecAuditEvent(&v16, 0, 0x1363u);
    }
  }
}
