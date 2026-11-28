/*
 * XREFs of IpSecEspInitInbound @ 0x1C016C860
 * Callers:
 *     IppReceiveEspNbl @ 0x1C0164B34 (IppReceiveEspNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_qd @ 0x1C0117CF4 (WPP_SF_qd.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C01683FC (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPsecInboundPktBailOutIfNotEnabled @ 0x1C0168B1C (IPsecInboundPktBailOutIfNotEnabled.c)
 *     IPSecFireDiagEvent @ 0x1C016C0E8 (IPSecFireDiagEvent.c)
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C01EEFC4 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecGetEspSaFramingRequirements @ 0x1C01F8CE8 (IPSecGetEspSaFramingRequirements.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C01F8DF0 (IPSecSetupEspInitInboundOperationState.c)
 *     IPSecValidateEspInboundOnInit @ 0x1C01F8EF0 (IPSecValidateEspInboundOnInit.c)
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
  __int128 v15; // xmm0
  unsigned __int32 v16; // esi
  unsigned __int32 v17; // r14d
  __int64 inited; // rbx
  _DWORD *v19; // rsi
  _DWORD *v20; // rbx
  int v21; // edx
  __int64 v22; // rcx
  __int64 result; // rax
  size_t Size; // [rsp+20h] [rbp-B9h]
  int v25; // [rsp+50h] [rbp-89h] BYREF
  __int128 v26; // [rsp+54h] [rbp-85h]
  int v27; // [rsp+68h] [rbp-71h] BYREF
  __int128 v28; // [rsp+6Ch] [rbp-6Dh]
  int v29[2]; // [rsp+80h] [rbp-59h] BYREF
  __int64 v30; // [rsp+88h] [rbp-51h] BYREF
  __int64 v31; // [rsp+90h] [rbp-49h] BYREF
  _DWORD v32[16]; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v33; // [rsp+120h] [rbp+47h] BYREF

  v30 = 0LL;
  v33 = 0LL;
  *(_QWORD *)v29 = 0LL;
  memset(v32, 0, sizeof(v32));
  v31 = 0LL;
  v26 = 0uLL;
  v28 = 0uLL;
  if ( a2 )
  {
    v15 = *(_OWORD *)a6;
    v25 = 6;
    v26 = v15;
    v27 = 6;
    v28 = *(_OWORD *)a7;
  }
  else
  {
    LODWORD(v26) = _byteswap_ulong(*a6);
    v25 = 4;
    LODWORD(v28) = _byteswap_ulong(*a7);
    v27 = 4;
  }
  v16 = _byteswap_ulong(*a3);
  v17 = _byteswap_ulong(a3[1]);
  inited = IPsecInboundPktBailOutIfNotEnabled((__int64)&v25, v16, 50);
  if ( !inited )
  {
    inited = IPSecDoCommonPerTransformInitInboundProcessing(
               a1,
               v16,
               v17,
               50,
               (__int64)&v25,
               (__int64)&v27,
               a8,
               (__int64)&v31,
               (__int64)&v30);
    if ( !inited )
    {
      v19 = a12;
      v20 = a9;
      IPSecGetEspSaFramingRequirements(v30, (_DWORD)a9, (_DWORD)a12, a11, a10, (__int64)v29, (__int64)&v33);
      if ( (unsigned int)IPSecValidateEspInboundOnInit(v33, v21, *v20, *v19, a5) )
      {
        LODWORD(Size) = *v19;
        result = IPSecSetupEspInitInboundOperationState(v29[0], v33, (int)a3, a4, Size, v31);
        LODWORD(inited) = result;
        if ( !result )
          return result;
      }
      else
      {
        LODWORD(inited) = WfpReportSysErrorAsNtStatus(v22, (int)"IpSecEspInitInbound", -1070202875);
      }
    }
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    LODWORD(Size) = _byteswap_ulong(*a3);
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_1166befce6ad59a825f63f1bd6aa703f_Traceguids,
      a1,
      Size);
  }
  if ( dword_1C01C2948 )
    __debugbreak();
  IPSecGetFilterFromIPsecIPAddr(&v25, (__int64)&v27, (__int64)v32);
  IPSecFireDiagEvent(v32, 0LL, 0LL, 1u, _byteswap_ulong(*a3), inited, a1);
  return (unsigned int)inited;
}
