/*
 * XREFs of WfpAleFindPeerInformationForPeerName @ 0x1C006E9DC
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C006D3A8 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0073FC4 (WfpAlepAuthorizeConnect.c)
 * Callees:
 *     WfpDetermineShortnameExpansion @ 0x1C001C850 (WfpDetermineShortnameExpansion.c)
 *     WfpAleCopyPeerTargetName @ 0x1C00760E8 (WfpAleCopyPeerTargetName.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     WfpAleCreatePeerInformation @ 0x1C01470B4 (WfpAleCreatePeerInformation.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C01471A0 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleIsSystemSid @ 0x1C0147368 (WfpAleIsSystemSid.c)
 *     WfpIsShortnameExpansionValid @ 0x1C0147EC8 (WfpIsShortnameExpansionValid.c)
 *     WPP_SF_sD @ 0x1C015762C (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C01576A4 (WPP_SF_sd_ea_1C01576A4.c)
 */

__int64 __fastcall WfpAleFindPeerInformationForPeerName(
        __int64 a1,
        __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        __int64 *a5)
{
  __int16 v5; // di
  _LIST_ENTRY *v6; // r13
  __int64 v9; // r14
  __int16 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rdi
  unsigned __int8 *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int8 *v17; // rcx
  __int64 v18; // rax
  unsigned __int8 *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  ULONG_PTR v22; // rdi
  bool v23; // bl
  __int64 v24; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  int v26; // r8d
  ULONG_PTR *p_Signature; // rdi
  size_t v28; // r8
  TraceLoggingHProvider v29; // rcx
  __int64 IsShortnameExpansionValid; // rbx
  _DWORD **v31; // rax
  unsigned __int16 v32; // di
  __int64 v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rcx
  int NextFilter; // edi
  _LIST_ENTRY *Flink; // r15
  _LIST_ENTRY *v38; // r13
  void *v39; // r12
  __int64 v40; // rdx
  __int64 v41; // rdx
  unsigned int v42; // r8d
  __int64 v43; // r9
  int v44; // r8d
  __int64 v45; // rax
  __int64 v46; // rax
  int v47; // ecx
  int v49; // [rsp+38h] [rbp-A1h] BYREF
  int v50; // [rsp+3Ch] [rbp-9Dh]
  __int64 v51; // [rsp+40h] [rbp-99h] BYREF
  __int64 v52; // [rsp+48h] [rbp-91h] BYREF
  int v53; // [rsp+50h] [rbp-89h] BYREF
  int v54; // [rsp+54h] [rbp-85h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+58h] [rbp-81h] BYREF
  __int64 v56; // [rsp+60h] [rbp-79h] BYREF
  int v57; // [rsp+68h] [rbp-71h] BYREF
  __int64 v58; // [rsp+70h] [rbp-69h] BYREF
  __int64 v59; // [rsp+78h] [rbp-61h] BYREF
  __int64 v60; // [rsp+80h] [rbp-59h] BYREF
  __int64 v61; // [rsp+88h] [rbp-51h] BYREF
  unsigned __int16 v62[2]; // [rsp+90h] [rbp-49h] BYREF
  int v63; // [rsp+94h] [rbp-45h]
  int v64; // [rsp+98h] [rbp-41h]
  int v65; // [rsp+9Ch] [rbp-3Dh]
  _QWORD *v66; // [rsp+A0h] [rbp-39h]
  int v67; // [rsp+A8h] [rbp-31h]
  _QWORD v68[6]; // [rsp+B0h] [rbp-29h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E0h] [rbp+7h] BYREF

  v5 = a2;
  v6 = (_LIST_ENTRY *)a1;
  v60 = 0LL;
  v49 = 0;
  v9 = 0LL;
  v54 = 0;
  v52 = 0LL;
  v53 = 0;
  v50 = 0;
  if ( a2 == 48 )
    v10 = 2;
  else
    v10 = 23;
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v12 = 0LL;
    LOWORD(v51) = a4;
    v61 = a1;
    if ( (unsigned int)EvaluateCurrentState(&g_Feature_158569786_62456540_FeatureDescriptorDetails) )
      *a5 = 0LL;
    v13 = (unsigned __int8 *)&v61;
    v14 = 8LL;
    do
    {
      v15 = *v13++;
      v12 = v15 + 37 * v12;
      --v14;
    }
    while ( v14 );
    v16 = 16LL;
    if ( v10 == 2 )
      v16 = 4LL;
    v17 = a3;
    do
    {
      v18 = *v17++;
      v12 = v18 + 37 * v12;
      --v16;
    }
    while ( v16 );
    v19 = (unsigned __int8 *)&v51;
    v20 = 2LL;
    do
    {
      v21 = *v19++;
      v12 = v21 + 37 * v12;
      --v20;
    }
    while ( v20 );
    v22 = (v12 << gAleNumHashEntryBits) | 2;
    v23 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( !v23 && gWfpPerProContext )
    {
      v24 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v9 = v52;
      *(_QWORD *)(v24 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v24 = 4;
    }
    if ( (unsigned int)EvaluateCurrentState(&g_Feature_158569786_62456540_FeatureDescriptorDetails) )
      *a5 = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v22, &Context);
    if ( NextEntryHashTable )
    {
      while ( 1 )
      {
        p_Signature = &NextEntryHashTable[-4].Signature;
        if ( NextEntryHashTable[-2].Linkage.Flink == v6
          && *((_WORD *)p_Signature + 20) == v10
          && *((_WORD *)p_Signature + 28) == a4 )
        {
          v28 = 4LL;
          if ( v10 == 23 )
            v28 = 16LL;
          if ( !memcmp(a3, (const void *)p_Signature[6], v28) )
            break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_32;
      }
      *a5 = (__int64)p_Signature;
      IsShortnameExpansionValid = 0LL;
      if ( p_Signature[8] )
      {
        _InterlockedIncrement((volatile signed __int32 *)p_Signature + 6);
        v9 = v52;
      }
      else
      {
        if ( (unsigned int)EvaluateCurrentState(&g_Feature_158569786_62456540_FeatureDescriptorDetails) )
          *a5 = 0LL;
        IsShortnameExpansionValid = WfpReportSysErrorAsNtStatus(v33, "WfpAleAcquirePeerInformation", -1073741275LL);
      }
    }
    else
    {
LABEL_32:
      v29 = WPP_GLOBAL_Control;
      IsShortnameExpansionValid = -1073741275LL;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      {
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v26, (unsigned int)"WfpAlepLookupPeerInformation", 37);
          v29 = WPP_GLOBAL_Control;
        }
        if ( v29 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)v29 + 41) >= 2u
          && (*((_DWORD *)v29 + 11) & 0x1000) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)v29 + 3),
            15,
            (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
            (unsigned int)"WfpAlepLookupPeerInformation",
            37);
        }
      }
    }
    if ( gWfpPerProContext )
    {
      v31 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v31 == 4 )
        **v31 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    if ( IsShortnameExpansionValid )
      goto LABEL_99;
    v5 = a2;
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 224);
    if ( v11 && *(_QWORD *)(v11 + 64) )
    {
      *a5 = v11;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 24));
      v9 = v52;
    }
  }
  if ( *a5 )
  {
    IsShortnameExpansionValid = WfpDetermineShortnameExpansion(*a5, &v49, &v54);
    if ( IsShortnameExpansionValid )
    {
LABEL_99:
      if ( *a5 )
      {
        WfpAleDerefPeerInformationFromEndpoint(v6);
        *a5 = 0LL;
      }
      if ( v9 )
        WfpAleDerefPeerInformationFromEndpoint(v6);
      if ( IsShortnameExpansionValid
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
          (unsigned int)"WfpAleFindPeerInformationForPeerName",
          IsShortnameExpansionValid);
      }
      return IsShortnameExpansionValid;
    }
    if ( *a5 && !v49 )
      goto LABEL_89;
  }
  IsShortnameExpansionValid = 0LL;
  memset(v68, 0, sizeof(v68));
  v56 = 0LL;
  if ( v5 == 48 )
  {
    v32 = 60;
    if ( (unsigned int)KfdIsLayerEmpty(60LL) )
      goto LABEL_78;
    LODWORD(v68[1]) = 3;
    LODWORD(v68[2]) = _byteswap_ulong(*(_DWORD *)a3);
  }
  else
  {
    v32 = 61;
    if ( (unsigned int)KfdIsLayerEmpty(61LL) )
      goto LABEL_78;
    v68[2] = a3;
    LODWORD(v68[1]) = 11;
  }
  v67 = -1;
  HIDWORD(v68[0]) = 0;
  LOWORD(v68[0]) = 2;
  v64 = 2;
  v66 = v68;
  v63 = 1;
  v62[0] = v32;
  v65 = 1;
  v34 = KfdEnumLayer(v32, v62, &v56, &v57);
  NextFilter = v34;
  if ( v34 )
  {
    IsShortnameExpansionValid = WfpReportSysErrorAsNtStatus(v35, "KfdEnumLayer", v34);
    goto LABEL_77;
  }
  if ( v57 )
  {
    Flink = v6[28].Flink;
    NextFilter = KfdGetNextFilter(&v56, &v58, &v59);
    if ( NextFilter >= 0 )
    {
      while ( 1 )
      {
        v38 = Flink[6].Blink->Blink->Flink;
        v39 = *(void **)(*(_QWORD *)(v58 + 32) + 16LL);
        if ( (unsigned int)WfpAleIsSystemSid(v38) )
        {
          if ( (unsigned int)WfpAleIsSystemSid(v39) )
            break;
        }
        if ( RtlEqualSid(v38, v39) )
          break;
        KfdDerefFilterContext(v59, v40);
        NextFilter = KfdGetNextFilter(&v56, &v58, &v59);
        if ( NextFilter < 0 )
          goto LABEL_76;
      }
      IsShortnameExpansionValid = 0LL;
      v60 = 0LL;
      v41 = 0LL;
      v42 = *(_DWORD *)(v58 + 28);
      if ( v42 )
      {
        v43 = *(_QWORD *)(v58 + 32);
        while ( *(_WORD *)(v43 + 24LL * (unsigned int)v41) != 3 )
        {
          v41 = (unsigned int)(v41 + 1);
          if ( (unsigned int)v41 >= v42 )
            goto LABEL_75;
        }
        v44 = *(_QWORD *)(v43 + 24LL * (unsigned int)v41 + 16);
        v45 = WfpAleCopyPeerTargetName((unsigned int)WfpAlepPeerInformationAllocate, v44, v44, 0, 1, (__int64)&v60);
        IsShortnameExpansionValid = v45;
        if ( v45 )
          WfpReportError(v45, "WfpAleExtractPeerNameFromFilter");
      }
LABEL_75:
      KfdDerefFilterContext(v59, v41);
LABEL_76:
      v6 = (_LIST_ENTRY *)a1;
    }
LABEL_77:
    if ( NextFilter == -2147483622 )
      goto LABEL_80;
  }
LABEL_78:
  if ( v56 )
    KfdFreeEnumHandle();
LABEL_80:
  if ( IsShortnameExpansionValid )
  {
    WfpReportError(IsShortnameExpansionValid, "WfpFindPeerNameFromCache");
    goto LABEL_99;
  }
  if ( v60 )
  {
    v46 = WfpAleCreatePeerInformation(v60, &v52);
    v9 = v52;
    IsShortnameExpansionValid = v46;
    if ( v46 )
      goto LABEL_99;
    if ( !v49 )
      goto LABEL_89;
    IsShortnameExpansionValid = WfpIsShortnameExpansionValid(*a5, v52, &v53);
    if ( IsShortnameExpansionValid )
      goto LABEL_99;
  }
  if ( v49 && v53 )
  {
    WfpAleDerefPeerInformationFromEndpoint(v6);
    *a5 = v9;
    v47 = 1;
    v9 = 0LL;
    goto LABEL_90;
  }
LABEL_89:
  v47 = v50;
LABEL_90:
  if ( *a5 )
    *(_BYTE *)(*a5 + 2) = 1;
  else
    *a5 = v9;
  if ( !v54 && *a5 && (!v49 || v47) )
    *(_BYTE *)(*a5 + 1) = 1;
  return IsShortnameExpansionValid;
}
