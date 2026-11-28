/*
 * XREFs of IpSecAhInitInbound @ 0x1C017999C
 * Callers:
 *     IppReceiveAuthenticationHeader @ 0x1C0171E44 (IppReceiveAuthenticationHeader.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_qD @ 0x1C011CF78 (WPP_SF_qD.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C01754E4 (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPsecInboundPktBailOutIfNotEnabled @ 0x1C0175A74 (IPsecInboundPktBailOutIfNotEnabled.c)
 *     IPSecFireDiagEvent @ 0x1C0178FC4 (IPSecFireDiagEvent.c)
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C02000A8 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecGetAhSaFramingRequirements @ 0x1C020AC80 (IPSecGetAhSaFramingRequirements.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C020ACD8 (IPSecSetupAhInitInboundOperationState.c)
 *     IPSecValidateAhInboundOnInit @ 0x1C020AD74 (IPSecValidateAhInboundOnInit.c)
 */

__int64 __fastcall IpSecAhInitInbound(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7,
        __int64 a8,
        __int64 a9,
        unsigned int *a10)
{
  __int128 v14; // xmm0
  unsigned __int32 v15; // esi
  unsigned __int32 v16; // r15d
  __int64 inited; // rbx
  unsigned int *v18; // rbx
  unsigned int *v19; // r11
  __int64 v20; // rcx
  __int64 result; // rax
  __int64 v22; // [rsp+20h] [rbp-A9h]
  int v23; // [rsp+50h] [rbp-79h] BYREF
  __int128 v24; // [rsp+54h] [rbp-75h]
  int v25; // [rsp+68h] [rbp-61h] BYREF
  __int128 v26; // [rsp+6Ch] [rbp-5Dh]
  __int64 v27; // [rsp+80h] [rbp-49h] BYREF
  __int64 v28; // [rsp+88h] [rbp-41h] BYREF
  _BYTE v29[112]; // [rsp+90h] [rbp-39h] BYREF
  unsigned int v30; // [rsp+118h] [rbp+4Fh] BYREF
  __int64 v31; // [rsp+120h] [rbp+57h] BYREF

  v31 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  memset(v29, 0, 0x40uLL);
  v30 = 0;
  v24 = 0uLL;
  v26 = 0uLL;
  if ( a2 )
  {
    v14 = *(_OWORD *)a6;
    v23 = 6;
    v24 = v14;
    v25 = 6;
    v26 = *(_OWORD *)a7;
  }
  else
  {
    LODWORD(v24) = _byteswap_ulong(*a6);
    v23 = 4;
    LODWORD(v26) = _byteswap_ulong(*a7);
    v25 = 4;
  }
  v15 = _byteswap_ulong(*(_DWORD *)(a3 + 4));
  v16 = _byteswap_ulong(*(_DWORD *)(a3 + 8));
  inited = IPsecInboundPktBailOutIfNotEnabled((__int64)&v23, v15, 51);
  if ( !inited )
  {
    inited = IPSecDoCommonPerTransformInitInboundProcessing(
               a1,
               v15,
               v16,
               51,
               (__int64)&v23,
               (__int64)&v25,
               a8,
               (__int64)&v27,
               (__int64)&v31);
    if ( !inited )
    {
      v18 = a10;
      IPSecGetAhSaFramingRequirements(v31, a2, a9, (unsigned int)&v30, (__int64)a10, (__int64)&v28);
      if ( (unsigned int)IPSecValidateAhInboundOnInit(a3, *v19, *v18, a5) )
      {
        result = IPSecSetupAhInitInboundOperationState(v28, a3, a4, v30, v27);
        LODWORD(inited) = result;
        if ( !result )
          return result;
      }
      else
      {
        LODWORD(inited) = WfpReportSysErrorAsNtStatus(v20, (int)"IpSecAhInitInbound", -1070202875);
      }
    }
  }
  IPSecGetFilterFromIPsecIPAddr(&v23, (__int64)&v25, (__int64)v29);
  IPSecFireDiagEvent(v29, 0LL, 0LL, 1u, _byteswap_ulong(*(_DWORD *)(a3 + 4)), inited, a1);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    LODWORD(v22) = _byteswap_ulong(*(_DWORD *)(a3 + 4));
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_139125bdce623e4d1b39a99c84c00fe8_Traceguids,
      a1,
      v22);
  }
  return (unsigned int)inited;
}
