/*
 * XREFs of IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C01EB5C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     WfpTlShimMarshalInTransportFields @ 0x1C01362B8 (WfpTlShimMarshalInTransportFields.c)
 *     IPSecAuditEvent @ 0x1C016D0D0 (IPSecAuditEvent.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C01E9000 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecLogWfpIncomingValues @ 0x1C01F2CE4 (IPSecLogWfpIncomingValues.c)
 */

void __fastcall IPSecInboundTransportFilterCalloutClassifyV4(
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
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v12; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+4Ch] [rbp-B4h]
  _BYTE *v14; // [rsp+50h] [rbp-B0h]
  int v15; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+5Ch] [rbp-A4h]
  __int64 v17; // [rsp+64h] [rbp-9Ch]
  _BYTE v18[224]; // [rsp+70h] [rbp-90h] BYREF

  v11 = 0;
  v9 = a1;
  if ( !a1 )
  {
    WfpTlShimMarshalInTransportFields(*(_QWORD *)(a2 + 8), (__int64)v18);
    v13 = 14;
    v12 = 12;
    v9 = &v12;
    v14 = v18;
  }
  IPSecInboundTransportFilterCalloutClassifyCommon(4u, (unsigned __int16 *)v9, a2, a3, a5, a7, &v11);
  if ( *a7 == 4097 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_c84a7f17386b3c8ee951d538cd7b1892_Traceguids, a3);
    }
    IPSecLogWfpIncomingValues(v10, v9);
    if ( v11 )
    {
      v15 = 4;
      v16 = 0LL;
      v17 = 0LL;
      LODWORD(v16) = *(_DWORD *)(*((_QWORD *)v9 + 1) + 40LL);
      IPSecAuditEvent(&v15, 0, 0x1363u);
    }
  }
}
