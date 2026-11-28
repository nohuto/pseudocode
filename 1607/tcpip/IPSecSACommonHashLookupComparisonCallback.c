/*
 * XREFs of IPSecSACommonHashLookupComparisonCallback @ 0x1C020BB3C
 * Callers:
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C0213038 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C0213164 (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C0213438 (IPSecSALarvalLookupComparisonCallbackV6.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C0213520 (IPSecSATrafficLookupComparisonCallbackV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     IPSecAreBlobsEqual @ 0x1C0177908 (IPSecAreBlobsEqual.c)
 *     WPP_SF_SDS @ 0x1C0179D68 (WPP_SF_SDS.c)
 *     WfpBytesToString @ 0x1C01977DC (WfpBytesToString.c)
 *     IPsecCompareTokens @ 0x1C01FA208 (IPsecCompareTokens.c)
 *     IPSecGetAssociatedInboundSa @ 0x1C02079A8 (IPSecGetAssociatedInboundSa.c)
 *     IPSecIsEncryptionSa @ 0x1C0207BEC (IPSecIsEncryptionSa.c)
 *     IPsecCompareExplicitCred @ 0x1C020C12C (IPsecCompareExplicitCred.c)
 *     IPsecCompareSpecificTuples @ 0x1C020C1DC (IPsecCompareSpecificTuples.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C020EFC8 (IPSecCompareKeyModuleBlobs.c)
 */

__int64 __fastcall IPSecSACommonHashLookupComparisonCallback(__int64 a1, __int64 a2)
{
  _QWORD *v4; // r14
  __int64 v5; // rdx
  __int64 AssociatedInboundSa; // rbp
  unsigned int v7; // ebx
  __int64 v8; // rax
  unsigned int v9; // r10d
  __int64 v10; // r9
  TraceLoggingHProvider v11; // rcx
  unsigned __int16 v12; // dx
  int v13; // ecx
  unsigned int *v14; // r14
  _DWORD *v15; // rsi
  __int64 v16; // rdx
  int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // rcx
  _BYTE v21[80]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v22[80]; // [rsp+80h] [rbp-88h] BYREF

  v4 = (_QWORD *)(a1 + 224);
  AssociatedInboundSa = IPSecGetAssociatedInboundSa(a1);
  v7 = IPsecCompareTokens(*(_DWORD *)(a2 + 144), v5 + 88, a1 + 224, *(_DWORD *)(a1 + 464), *(_DWORD *)(a1 + 468));
  if ( !v7 )
    goto LABEL_52;
  v8 = *(_QWORD *)(a2 + 152);
  if ( v8 && v8 != *(_QWORD *)(a1 + 320)
    || *(_QWORD *)(a2 + 160) != *(_QWORD *)(a1 + 336)
    || *(_QWORD *)(a2 + 168) != *(_QWORD *)(a1 + 344)
    || !(unsigned int)IPSecCompareKeyModuleBlobs(*(_QWORD *)(a2 + 88), *v4, *(unsigned int *)(a1 + 464)) )
  {
    goto LABEL_51;
  }
  v9 = *(_DWORD *)(a2 + 76);
  v10 = *(unsigned int *)(a1 + 464);
  if ( (v9 & 0x8000) != 0 )
  {
    if ( (v10 & 0x8000) == 0 && !(unsigned int)IPSecIsEncryptionSa(a1) )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        goto LABEL_15;
      }
      v12 = 12;
LABEL_14:
      WPP_SF_(*((_QWORD *)v11 + 3), v12, (__int64)&WPP_b5330b99a8a533b4c8029330a13033d1_Traceguids);
      v11 = WPP_GLOBAL_Control;
LABEL_15:
      v7 = 0;
LABEL_53:
      if ( v11 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)v11 + 41) >= 2u
        && (*((_DWORD *)v11 + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)v11 + 3),
          0x10u,
          (__int64)&WPP_b5330b99a8a533b4c8029330a13033d1_Traceguids,
          *(_DWORD *)(a1 + 216));
      }
      return v7;
    }
  }
  else if ( (v10 & 0x8000) != 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_15;
    }
    v12 = 13;
    goto LABEL_14;
  }
  if ( !(unsigned int)IPsecCompareExplicitCred(*(_QWORD *)(a2 + 128), *(_QWORD *)(a1 + 264), v9, v10) )
    goto LABEL_51;
  if ( !(unsigned int)IPsecCompareSpecificTuples(a1 + 988, a2 + 52, *(unsigned int *)(a2 + 184)) )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_15;
    }
    v12 = 14;
    goto LABEL_14;
  }
  if ( *(_DWORD *)(a2 + 180) == *(_DWORD *)(AssociatedInboundSa + 216)
    || (v13 = *(_DWORD *)(a2 + 188), (v13 & 1) != 0) && (*(_DWORD *)(a1 + 464) & 1) == 0
    || (v13 & 2) != 0 && (*(_DWORD *)(a1 + 464) & 1) != 0 )
  {
LABEL_51:
    v7 = 0;
LABEL_52:
    v11 = WPP_GLOBAL_Control;
    goto LABEL_53;
  }
  v14 = (unsigned int *)(a2 + 240);
  v15 = (_DWORD *)(a1 + 352);
  if ( (unsigned int)IPSecAreBlobsEqual((const void **)v14, a1 + 352) )
  {
    v11 = WPP_GLOBAL_Control;
  }
  else
  {
    memset(v21, 0, 0x42uLL);
    memset(v22, 0, 0x42uLL);
    if ( v14 )
    {
      v16 = *((_QWORD *)v14 + 1);
      if ( v16 )
      {
        v18 = 16LL;
        if ( *v14 < 0x10 )
          v18 = *v14;
        WfpBytesToString(v18, v16, (__int64)v21);
      }
    }
    if ( a1 != -352 )
    {
      v16 = *(_QWORD *)(a1 + 360);
      if ( v16 )
      {
        v19 = 16LL;
        if ( *v15 < 0x10u )
          v19 = (unsigned int)*v15;
        WfpBytesToString(v19, v16, (__int64)v22);
      }
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_SDS(*((_QWORD *)WPP_GLOBAL_Control + 3), v16, v17, (unsigned int)v22, *(_DWORD *)(a1 + 216), (__int64)v21);
      v11 = WPP_GLOBAL_Control;
    }
    v7 = 0;
  }
  if ( !v7 )
    goto LABEL_53;
  return v7;
}
