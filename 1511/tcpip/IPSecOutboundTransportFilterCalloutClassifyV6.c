/*
 * XREFs of IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C01F30D0
 * Callers:
 *     <none>
 * Callees:
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00BC754 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     WfpTlShimMarshalOutTransportFields @ 0x1C01362FC (WfpTlShimMarshalOutTransportFields.c)
 *     IPSecGetSecurityRealmIdFromInFixedValues @ 0x1C016AE40 (IPSecGetSecurityRealmIdFromInFixedValues.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C01E944C (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecLogWfpIncomingValues @ 0x1C01F2CE4 (IPSecLogWfpIncomingValues.c)
 */

int *__fastcall IPSecOutboundTransportFilterCalloutClassifyV6(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        int *a7)
{
  unsigned __int16 *v9; // rbx
  int SecurityRealmIdFromInFixedValues; // eax
  int *result; // rax
  TraceLoggingHProvider v12; // rcx
  _SLIST_ENTRY *v13; // [rsp+30h] [rbp-188h]
  __int16 v14; // [rsp+40h] [rbp-178h] BYREF
  int v15; // [rsp+44h] [rbp-174h]
  _BYTE *v16; // [rsp+48h] [rbp-170h]
  _DWORD v17[16]; // [rsp+50h] [rbp-168h] BYREF
  _BYTE v18[240]; // [rsp+90h] [rbp-128h] BYREF

  memset(v17, 0, sizeof(v17));
  v9 = a1;
  if ( !a1 )
  {
    WfpTlShimMarshalOutTransportFields(*(_QWORD *)(a2 + 8), (__int64)v18);
    v15 = 15;
    v14 = 18;
    v9 = (unsigned __int16 *)&v14;
    v16 = v18;
  }
  IPsecCopyInFixedValuesTo5Tuple(v9, (__int64)v17);
  SecurityRealmIdFromInFixedValues = IPSecGetSecurityRealmIdFromInFixedValues(v9);
  result = IPSecOutboundTransportFilterCalloutClassifyCommon(
             v17,
             SecurityRealmIdFromInFixedValues,
             a3,
             *a5,
             (__int64)a5,
             a2,
             v13,
             a7);
  if ( *a7 == 4097 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_c84a7f17386b3c8ee951d538cd7b1892_Traceguids, a3);
    }
    return (int *)IPSecLogWfpIncomingValues((__int64)v12, (__int64)v9);
  }
  return result;
}
