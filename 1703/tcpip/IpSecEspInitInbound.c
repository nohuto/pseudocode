/*
 * XREFs of IpSecEspInitInbound @ 0x1C017F534
 * Callers:
 *     IppReceiveEspNbl @ 0x1C0176CFC (IppReceiveEspNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_qd @ 0x1C011B66C (WPP_SF_qd.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C017AF6C (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPsecInboundPktBailOutIfNotEnabled @ 0x1C017B6E8 (IPsecInboundPktBailOutIfNotEnabled.c)
 *     IPSecFireDiagEvent @ 0x1C017ED8C (IPSecFireDiagEvent.c)
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C0213C90 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecGetEspSaFramingRequirements @ 0x1C021E0A0 (IPSecGetEspSaFramingRequirements.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C021E1B0 (IPSecSetupEspInitInboundOperationState.c)
 *     IPSecValidateEspInboundOnInit @ 0x1C021E2B4 (IPSecValidateEspInboundOnInit.c)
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
  int v16; // edx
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
  __int64 v28; // [rsp+68h] [rbp-71h] BYREF
  __int64 v29; // [rsp+70h] [rbp-69h] BYREF
  int v30[2]; // [rsp+78h] [rbp-61h] BYREF
  int v31; // [rsp+80h] [rbp-59h] BYREF
  __int128 v32; // [rsp+84h] [rbp-55h]
  _BYTE v33[64]; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v34; // [rsp+120h] [rbp+47h] BYREF

  v28 = 0LL;
  v34 = 0LL;
  *(_QWORD *)v30 = 0LL;
  memset(v33, 0, sizeof(v33));
  v29 = 0LL;
  v27 = 0uLL;
  v32 = 0uLL;
  v16 = 4;
  if ( a2 )
    v16 = 6;
  v26 = v16;
  if ( a2 )
    v27 = *(_OWORD *)a6;
  else
    LODWORD(v27) = _byteswap_ulong(*a6);
  v31 = v16;
  if ( a2 )
    v32 = *(_OWORD *)a7;
  else
    LODWORD(v32) = _byteswap_ulong(*a7);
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
               (__int64)&v31,
               a8,
               (__int64)&v29,
               (__int64)&v28);
    if ( !inited )
    {
      v20 = a12;
      v21 = a9;
      IPSecGetEspSaFramingRequirements(v28, (_DWORD)a9, (_DWORD)a12, a11, a10, (__int64)v30, (__int64)&v34);
      if ( (unsigned int)IPSecValidateEspInboundOnInit(v34, v22, *v21, *v20, a5) )
      {
        LODWORD(Size) = *v20;
        result = IPSecSetupEspInitInboundOperationState(v30[0], v34, (int)a3, a4, Size, v29);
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
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    LODWORD(Size) = _byteswap_ulong(*a3);
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_10d3402e567132a3c34648ca71c1df89_Traceguids,
      a1,
      Size);
  }
  if ( dword_1C01E88E4 )
    __debugbreak();
  IPSecGetFilterFromIPsecIPAddr(&v26, (__int64)&v31, (__int64)v33);
  IPSecFireDiagEvent(v33, 0LL, 0LL, 1u, _byteswap_ulong(*a3), inited, a1);
  return (unsigned int)inited;
}
