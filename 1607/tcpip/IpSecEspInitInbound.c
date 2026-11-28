/*
 * XREFs of IpSecEspInitInbound @ 0x1C0179740
 * Callers:
 *     IppReceiveEspNbl @ 0x1C0171444 (IppReceiveEspNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_qD @ 0x1C011CF78 (WPP_SF_qD.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C01754E4 (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPsecInboundPktBailOutIfNotEnabled @ 0x1C0175A74 (IPsecInboundPktBailOutIfNotEnabled.c)
 *     IPSecFireDiagEvent @ 0x1C0178FC4 (IPSecFireDiagEvent.c)
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C02000A8 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecGetEspSaFramingRequirements @ 0x1C0209E34 (IPSecGetEspSaFramingRequirements.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0209F3C (IPSecSetupEspInitInboundOperationState.c)
 *     IPSecValidateEspInboundOnInit @ 0x1C020A03C (IPSecValidateEspInboundOnInit.c)
 */

__int64 __fastcall IpSecEspInitInbound(
        __int64 a1,
        int a2,
        unsigned int *a3,
        int a4,
        int a5,
        unsigned int *a6,
        unsigned int *a7,
        __int64 a8,
        _DWORD *a9,
        __int64 a10,
        __int64 a11,
        _DWORD *a12)
{
  __int128 v16; // xmm0
  unsigned __int32 v17; // esi
  unsigned __int32 v18; // r14d
  __int64 inited; // rbx
  _DWORD *v20; // rsi
  _DWORD *v21; // rbx
  int v22; // edx
  __int64 v23; // rcx
  __int64 result; // rax
  size_t Size; // [rsp+20h] [rbp-B9h]
  int v26; // [rsp+50h] [rbp-89h] BYREF
  __int128 v27; // [rsp+54h] [rbp-85h]
  int v28; // [rsp+68h] [rbp-71h] BYREF
  __int128 v29; // [rsp+6Ch] [rbp-6Dh]
  __int64 v30; // [rsp+80h] [rbp-59h] BYREF
  __int64 v31; // [rsp+88h] [rbp-51h] BYREF
  int v32[4]; // [rsp+90h] [rbp-49h] BYREF
  _BYTE v33[64]; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v34; // [rsp+120h] [rbp+47h] BYREF

  v30 = 0LL;
  v34 = 0LL;
  *(_QWORD *)v32 = 0LL;
  memset(v33, 0, sizeof(v33));
  v31 = 0LL;
  v27 = 0uLL;
  v29 = 0uLL;
  if ( a2 )
  {
    v16 = *(_OWORD *)a6;
    v26 = 6;
    v27 = v16;
    v28 = 6;
    v29 = *(_OWORD *)a7;
  }
  else
  {
    LODWORD(v27) = _byteswap_ulong(*a6);
    v26 = 4;
    LODWORD(v29) = _byteswap_ulong(*a7);
    v28 = 4;
  }
  v17 = _byteswap_ulong(*a3);
  v18 = _byteswap_ulong(a3[1]);
  inited = IPsecInboundPktBailOutIfNotEnabled((__int64)&v26, v17, 50);
  if ( !inited )
  {
    inited = IPSecDoCommonPerTransformInitInboundProcessing(
               a1,
               v17,
               v18,
               50,
               (__int64)&v26,
               (__int64)&v28,
               a8,
               (__int64)&v31,
               (__int64)&v30);
    if ( !inited )
    {
      v20 = a12;
      v21 = a9;
      IPSecGetEspSaFramingRequirements(v30, (_DWORD)a9, (_DWORD)a12, a11, a10, (__int64)v32, (__int64)&v34);
      if ( (unsigned int)IPSecValidateEspInboundOnInit(v34, v22, *v21, *v20, a5) )
      {
        LODWORD(Size) = *v20;
        result = IPSecSetupEspInitInboundOperationState(v32[0], v34, (int)a3, a4, Size, v31);
        LODWORD(inited) = result;
        if ( !result )
          return result;
      }
      else
      {
        LODWORD(inited) = WfpReportSysErrorAsNtStatus(v23, (int)"IpSecEspInitInbound", -1070202875);
      }
    }
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    LODWORD(Size) = _byteswap_ulong(*a3);
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_10d3402e567132a3c34648ca71c1df89_Traceguids,
      a1,
      Size);
  }
  if ( dword_1C01D37C8 )
    __debugbreak();
  IPSecGetFilterFromIPsecIPAddr(&v26, (__int64)&v28, (__int64)v33);
  IPSecFireDiagEvent(v33, 0LL, 0LL, 1u, _byteswap_ulong(*a3), inited, a1);
  return (unsigned int)inited;
}
