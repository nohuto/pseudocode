/*
 * XREFs of IPSecSACommonHashLookupComparisonCallback @ 0x1C01FA9F0
 * Callers:
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C0201F0C (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C0202038 (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C0202314 (IPSecSALarvalLookupComparisonCallbackV6.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C02023FC (IPSecSATrafficLookupComparisonCallbackV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     IPSecAreBlobsEqual @ 0x1C016AACC (IPSecAreBlobsEqual.c)
 *     WPP_SF_SDS @ 0x1C016CE8C (WPP_SF_SDS.c)
 *     WfpBytesToString @ 0x1C0187F38 (WfpBytesToString.c)
 *     IPsecCompareTokens @ 0x1C01E9AB0 (IPsecCompareTokens.c)
 *     IPSecGetAssociatedInboundSa @ 0x1C01F688C (IPSecGetAssociatedInboundSa.c)
 *     IPSecIsEncryptionSa @ 0x1C01F6ACC (IPSecIsEncryptionSa.c)
 *     IPsecCompareExplicitCred @ 0x1C01FAFEC (IPsecCompareExplicitCred.c)
 *     IPsecCompareSpecificTuples @ 0x1C01FB09C (IPsecCompareSpecificTuples.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C01FDE94 (IPSecCompareKeyModuleBlobs.c)
 */

__int64 __fastcall IPSecSACommonHashLookupComparisonCallback(__int64 a1, __int64 a2)
{
  _QWORD *v4; // r14
  __int64 v5; // rdx
  __int64 AssociatedInboundSa; // rbp
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // r10d
  __int64 v11; // r9
  TraceLoggingHProvider v12; // rcx
  unsigned __int16 v13; // dx
  int v14; // edx
  int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // r8
  _WORD v19[40]; // [rsp+30h] [rbp-E8h] BYREF
  _WORD v20[40]; // [rsp+80h] [rbp-98h] BYREF

  v4 = (_QWORD *)(a1 + 224);
  AssociatedInboundSa = IPSecGetAssociatedInboundSa(a1);
  v7 = IPsecCompareTokens(*(_DWORD *)(a2 + 144), v5 + 88, a1 + 224, *(_DWORD *)(a1 + 464), *(_DWORD *)(a1 + 468));
  if ( !v7 )
    goto LABEL_47;
  v8 = *(_QWORD *)(a2 + 152);
  if ( v8 && v8 != *(_QWORD *)(a1 + 320) )
    goto LABEL_46;
  v9 = *(_QWORD *)(a2 + 160) - *(_QWORD *)(a1 + 336);
  if ( !v9 )
    v9 = *(_QWORD *)(a2 + 168) - *(_QWORD *)(a1 + 344);
  if ( v9 || !(unsigned int)IPSecCompareKeyModuleBlobs(*(_QWORD *)(a2 + 88), *v4, *(unsigned int *)(a1 + 464)) )
    goto LABEL_46;
  v10 = *(_DWORD *)(a2 + 76);
  v11 = *(unsigned int *)(a1 + 464);
  if ( (v10 & 0x8000) != 0 )
  {
    if ( (v11 & 0x8000) == 0 && !(unsigned int)IPSecIsEncryptionSa(a1) )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        goto LABEL_16;
      }
      v13 = 12;
LABEL_15:
      WPP_SF_(*((_QWORD *)v12 + 3), v13, (__int64)&WPP_b8331d7961b784d1c6d9db124441a732_Traceguids);
      v12 = WPP_GLOBAL_Control;
LABEL_16:
      v7 = 0;
LABEL_48:
      if ( v12 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)v12 + 41) >= 2u
        && (*((_DWORD *)v12 + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)v12 + 3),
          0x10u,
          (__int64)&WPP_b8331d7961b784d1c6d9db124441a732_Traceguids,
          *(_DWORD *)(a1 + 216));
      }
      return v7;
    }
  }
  else if ( (v11 & 0x8000) != 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_16;
    }
    v13 = 13;
    goto LABEL_15;
  }
  if ( !(unsigned int)IPsecCompareExplicitCred(*(_QWORD *)(a2 + 128), *(_QWORD *)(a1 + 264), v10, v11) )
    goto LABEL_46;
  if ( !(unsigned int)IPsecCompareSpecificTuples(a1 + 988, a2 + 52, *(unsigned int *)(a2 + 184)) )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_16;
    }
    v13 = 14;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(a2 + 180) == *(_DWORD *)(AssociatedInboundSa + 216)
    || (v14 = *(_DWORD *)(a2 + 188), v15 = *(_DWORD *)(a1 + 464), (v14 & 1) != 0 && (v15 & 1) == 0)
    || (v14 & 2) != 0 && (v15 & 1) != 0 )
  {
LABEL_46:
    v7 = 0;
LABEL_47:
    v12 = WPP_GLOBAL_Control;
    goto LABEL_48;
  }
  if ( (unsigned int)IPSecAreBlobsEqual((const void **)(a2 + 240), a1 + 352) )
  {
    v12 = WPP_GLOBAL_Control;
  }
  else
  {
    memset(v19, 0, 66);
    memset(v20, 0, 66);
    if ( a2 != -240 )
    {
      v16 = *(_QWORD *)(a2 + 248);
      if ( v16 )
        WfpBytesToString(*(unsigned int *)(a2 + 240), v16, (__int64)v19);
    }
    if ( a1 != -352 )
    {
      v16 = *(_QWORD *)(a1 + 360);
      if ( v16 )
        WfpBytesToString(*(unsigned int *)(a1 + 352), v16, (__int64)v20);
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_SDS(*((_QWORD *)WPP_GLOBAL_Control + 3), v16, v17, v20, *(_DWORD *)(a1 + 216), v19);
      v12 = WPP_GLOBAL_Control;
    }
    v7 = 0;
  }
  if ( !v7 )
    goto LABEL_48;
  return v7;
}
