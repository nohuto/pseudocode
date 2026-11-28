/*
 * XREFs of IPSecSACommonHashLookupComparisonCallback @ 0x1C023344C
 * Callers:
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C023BED0 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C023C010 (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C023C2F8 (IPSecSALarvalLookupComparisonCallbackV6.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C023C3F8 (IPSecSATrafficLookupComparisonCallbackV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C018A800 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecIsSaTSIPRangesOnly @ 0x1C018A814 (IPSecIsSaTSIPRangesOnly.c)
 *     IPSecSaHasEmbeddedTS @ 0x1C018A828 (IPSecSaHasEmbeddedTS.c)
 *     IPSecAreBlobsEqual @ 0x1C018B344 (IPSecAreBlobsEqual.c)
 *     WPP_SF_SDS @ 0x1C018DB3C (WPP_SF_SDS.c)
 *     WPP_SF_iiDii @ 0x1C018DC04 (WPP_SF_iiDii.c)
 *     WPP_SF_DDd @ 0x1C018ED20 (WPP_SF_DDd_ea_1C018ED20.c)
 *     WfpBytesToString @ 0x1C01B41E8 (WfpBytesToString.c)
 *     IPSecIsEncryptionSa @ 0x1C022A1E0 (IPSecIsEncryptionSa.c)
 *     IPsecCompareTokens @ 0x1C022B2CC (IPsecCompareTokens.c)
 *     IPsecCompareExplicitCred @ 0x1C0233C08 (IPsecCompareExplicitCred.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C0233CC0 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPsecCompareSpecificTuples @ 0x1C0233DA4 (IPsecCompareSpecificTuples.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C02373DC (IPSecCompareKeyModuleBlobs.c)
 */

__int64 __fastcall IPSecSACommonHashLookupComparisonCallback(__int64 a1, __int64 a2)
{
  int v2; // r9d
  __int64 v5; // rbp
  _QWORD *v6; // r14
  unsigned int v7; // eax
  _DEVICE_OBJECT *v8; // rdx
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v11; // r8
  unsigned int v12; // r10d
  __int64 v13; // r9
  PDEVICE_OBJECT v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // r9d
  __int64 v21; // rcx
  unsigned int IsSaTSIPRangesOnly; // eax
  __int64 v24; // [rsp+20h] [rbp-F8h]
  wchar_t v25[40]; // [rsp+40h] [rbp-D8h] BYREF
  wchar_t v26[40]; // [rsp+90h] [rbp-88h] BYREF

  v2 = *(_DWORD *)(a1 + 504);
  v5 = a1;
  if ( (v2 & 2) == 0 )
    v5 = *(_QWORD *)(a1 + 8);
  v6 = (_QWORD *)(a1 + 224);
  v7 = IPsecCompareTokens(*(_DWORD *)(a2 + 144), a2 + 88, a1 + 224, v2, *(_DWORD *)(a1 + 508));
  v8 = (_DEVICE_OBJECT *)&WPP_GLOBAL_Control;
  v9 = v7;
  if ( !v7 )
    goto LABEL_67;
  v10 = *(_QWORD *)(a2 + 152);
  if ( v10 && v10 != *(_QWORD *)(a1 + 320) )
    goto LABEL_66;
  v11 = *(unsigned int *)(a1 + 504);
  if ( ((v11 & 2) != 0 || !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1))
    && (*(_QWORD *)(a2 + 160) != *(_QWORD *)(a1 + 336) || *(_QWORD *)(a2 + 168) != *(_QWORD *)(a1 + 344)) )
  {
    if ( WPP_GLOBAL_Control != v8
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_iiDii(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    goto LABEL_66;
  }
  if ( !(unsigned int)IPSecCompareKeyModuleBlobs(*(_QWORD *)(a2 + 88), *v6, v11) )
    goto LABEL_66;
  v12 = *(_DWORD *)(a2 + 76);
  v13 = *(unsigned int *)(a1 + 504);
  if ( (v12 & 0x8000) != 0 )
  {
    if ( (v13 & 0x8000) == 0 && !(unsigned int)IPSecIsEncryptionSa(a1) )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        goto LABEL_19;
      }
      v15 = 21;
LABEL_18:
      WPP_SF_(*((_QWORD *)v14 + 3), v15, (__int64)&WPP_6dc1e8fd56c03ddf5decd577cf8ea44b_Traceguids);
LABEL_19:
      v9 = 0;
LABEL_67:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_6dc1e8fd56c03ddf5decd577cf8ea44b_Traceguids,
          *(_DWORD *)(a1 + 216));
      }
      return v9;
    }
  }
  else if ( (v13 & 0x8000) != 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_19;
    }
    v15 = 22;
    goto LABEL_18;
  }
  if ( !(unsigned int)IPsecCompareExplicitCred(*(_QWORD *)(a2 + 128), *(_QWORD *)(a1 + 264), v12, v13) )
    goto LABEL_66;
  if ( !(unsigned int)IPsecCompareSpecificTuples(a1 + 1060, a2 + 52, *(unsigned int *)(a2 + 184)) )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_19;
    }
    v15 = 23;
    goto LABEL_18;
  }
  if ( *(_DWORD *)(a2 + 180) == *(_DWORD *)(v5 + 216)
    || (v16 = *(_DWORD *)(a2 + 188), (v16 & 1) != 0) && (*(_DWORD *)(a1 + 504) & 1) == 0
    || (v16 & 2) != 0 && (*(_DWORD *)(a1 + 504) & 1) != 0 )
  {
LABEL_66:
    v9 = 0;
    goto LABEL_67;
  }
  if ( !(unsigned int)IPSecAreBlobsEqual((const void **)(a2 + 240), a1 + 352) )
  {
    memset(v25, 0, 0x42uLL);
    memset(v26, 0, 0x42uLL);
    if ( a2 != -240 )
    {
      v17 = *(_QWORD *)(a2 + 248);
      if ( v17 )
        WfpBytesToString(*(unsigned int *)(a2 + 240), v17, (__int64)v25);
    }
    if ( a1 != -352 )
    {
      v17 = *(_QWORD *)(a1 + 360);
      if ( v17 )
        WfpBytesToString(*(unsigned int *)(a1 + 352), v17, (__int64)v26);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_SDS(*((_QWORD *)WPP_GLOBAL_Control + 3), v17, v18, v26, *(_DWORD *)(a1 + 216), v25);
    }
    goto LABEL_19;
  }
  if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1) )
  {
    v20 = *(_DWORD *)(a1 + 368);
    if ( *(_DWORD *)(a2 + 256) != v20 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        LODWORD(v24) = *(_DWORD *)(a1 + 216);
        WPP_SF_DDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x19u,
          (__int64)&WPP_6dc1e8fd56c03ddf5decd577cf8ea44b_Traceguids,
          v20,
          v24,
          *(_DWORD *)(a2 + 256));
      }
      goto LABEL_19;
    }
  }
  if ( (unsigned int)IPSecSaHasEmbeddedTS(v19) )
  {
    IsSaTSIPRangesOnly = IPSecIsSaTSIPRangesOnly(v21);
    if ( !(unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(a2 + 264, 0LL, a1 + 376, IsSaTSIPRangesOnly) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Au,
          (__int64)&WPP_6dc1e8fd56c03ddf5decd577cf8ea44b_Traceguids,
          *(_DWORD *)(a1 + 216));
      }
      v9 = 0;
    }
  }
  if ( !v9 )
    goto LABEL_67;
  return v9;
}
