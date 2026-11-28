/*
 * XREFs of IpSecAhInitInbound @ 0x1C017F790
 * Callers:
 *     IppReceiveAuthenticationHeader @ 0x1C01776FC (IppReceiveAuthenticationHeader.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_qd @ 0x1C011B66C (WPP_SF_qd.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C017AF6C (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPsecInboundPktBailOutIfNotEnabled @ 0x1C017B6E8 (IPsecInboundPktBailOutIfNotEnabled.c)
 *     IPSecFireDiagEvent @ 0x1C017ED8C (IPSecFireDiagEvent.c)
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C0213C90 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecGetAhSaFramingRequirements @ 0x1C021EF34 (IPSecGetAhSaFramingRequirements.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C021EF94 (IPSecSetupAhInitInboundOperationState.c)
 *     IPSecValidateAhInboundOnInit @ 0x1C021F034 (IPSecValidateAhInboundOnInit.c)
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
  int v14; // edx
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
  __int64 v25; // [rsp+68h] [rbp-61h] BYREF
  __int64 v26; // [rsp+70h] [rbp-59h] BYREF
  int v27; // [rsp+78h] [rbp-51h] BYREF
  __int128 v28; // [rsp+7Ch] [rbp-4Dh]
  _BYTE v29[112]; // [rsp+90h] [rbp-39h] BYREF
  unsigned int v30; // [rsp+118h] [rbp+4Fh] BYREF
  __int64 v31; // [rsp+120h] [rbp+57h] BYREF

  v31 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  memset(v29, 0, 0x40uLL);
  v30 = 0;
  v24 = 0uLL;
  v14 = 4;
  v28 = 0uLL;
  if ( a2 )
    v14 = 6;
  v23 = v14;
  if ( a2 )
    v24 = *(_OWORD *)a6;
  else
    LODWORD(v24) = _byteswap_ulong(*a6);
  v27 = v14;
  if ( a2 )
    v28 = *(_OWORD *)a7;
  else
    LODWORD(v28) = _byteswap_ulong(*a7);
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
               (__int64)&v27,
               a8,
               (__int64)&v25,
               (__int64)&v31);
    if ( !inited )
    {
      v18 = a10;
      IPSecGetAhSaFramingRequirements(v31, a2, a9, (unsigned int)&v30, (__int64)a10, (__int64)&v26);
      if ( (unsigned int)IPSecValidateAhInboundOnInit(a3, *v19, *v18, a5) )
      {
        result = IPSecSetupAhInitInboundOperationState(v26, a3, a4, v30, v25);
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
  IPSecGetFilterFromIPsecIPAddr(&v23, (__int64)&v27, (__int64)v29);
  IPSecFireDiagEvent(v29, 0LL, 0LL, 1u, _byteswap_ulong(*(_DWORD *)(a3 + 4)), inited, a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    LODWORD(v22) = _byteswap_ulong(*(_DWORD *)(a3 + 4));
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_139125bdce623e4d1b39a99c84c00fe8_Traceguids,
      a1,
      v22);
  }
  return (unsigned int)inited;
}
