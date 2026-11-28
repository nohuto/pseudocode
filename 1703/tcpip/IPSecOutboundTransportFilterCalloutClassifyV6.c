/*
 * XREFs of IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C02180E0
 * Callers:
 *     <none>
 * Callees:
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00BFBB8 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     WfpTlShimMarshalOutTransportFields @ 0x1C013CEC4 (WfpTlShimMarshalOutTransportFields.c)
 *     IPSecGetSecurityRealmIdFromInFixedValues @ 0x1C017D998 (IPSecGetSecurityRealmIdFromInFixedValues.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0210110 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecLogWfpIncomingValues @ 0x1C0217CD8 (IPSecLogWfpIncomingValues.c)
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
  int SecurityRealmIdFromInFixedValues; // eax
  int *result; // rax
  PDEVICE_OBJECT v12; // rcx
  _SLIST_ENTRY *v13; // [rsp+30h] [rbp-198h]
  __int16 v14; // [rsp+40h] [rbp-188h] BYREF
  int v15; // [rsp+44h] [rbp-184h]
  _BYTE *v16; // [rsp+48h] [rbp-180h]
  _BYTE v17[64]; // [rsp+50h] [rbp-178h] BYREF
  _BYTE v18[256]; // [rsp+90h] [rbp-138h] BYREF

  memset(v17, 0, sizeof(v17));
  if ( !a1 )
  {
    WfpTlShimMarshalOutTransportFields(*(_QWORD *)(a2 + 8), (__int64)v18);
    v15 = 16;
    v14 = 18;
    a1 = (unsigned __int16 *)&v14;
    v16 = v18;
  }
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v17);
  SecurityRealmIdFromInFixedValues = IPSecGetSecurityRealmIdFromInFixedValues(a1);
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
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_4b112f74e409318532c35a4f09903630_Traceguids, a3);
    }
    return (int *)IPSecLogWfpIncomingValues((__int64)v12, (__int64)a1);
  }
  return result;
}
