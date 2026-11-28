/*
 * XREFs of WfpUpdateConnectionContext @ 0x1C002CB60
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     WfpAleLookupPeerInformation @ 0x1C014FB88 (WfpAleLookupPeerInformation.c)
 *     WPP_SF_sD @ 0x1C015762C (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C01576A4 (WPP_SF_sd_ea_1C01576A4.c)
 */

_LIST_ENTRY **__fastcall WfpUpdateConnectionContext(
        unsigned __int16 a1,
        int a2,
        __int64 a3,
        __int16 a4,
        unsigned __int8 *Buf1,
        unsigned __int16 a6,
        _LIST_ENTRY *a7,
        volatile signed __int32 **a8,
        volatile signed __int32 *a9,
        _LIST_ENTRY **a10)
{
  unsigned __int16 v10; // bx
  _LIST_ENTRY **v11; // rcx
  unsigned __int16 v14; // r12
  volatile signed __int32 *v15; // r10
  unsigned __int16 v16; // r13
  __int64 v17; // rbx
  int v18; // eax
  int v19; // edx
  _LIST_ENTRY *v20; // r15
  __int64 v21; // rax
  int v22; // r13d
  __int64 v23; // r14
  __int64 v24; // rcx
  unsigned __int16 v25; // di
  __int64 v26; // rcx
  const char *v27; // rdx
  int v28; // r12d
  int v29; // r14d
  __int64 v30; // rdi
  unsigned __int16 v31; // r12
  __int64 v32; // rcx
  const char *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdi
  _LIST_ENTRY **v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rdx
  unsigned __int8 *v40; // rcx
  __int64 v41; // rax
  unsigned __int16 *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rax
  ULONG_PTR v45; // rdi
  bool v46; // bl
  __int64 v47; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  int v49; // r8d
  ULONG_PTR *p_Signature; // rbx
  size_t v51; // r8
  TraceLoggingHProvider v52; // rcx
  __int64 v53; // rdi
  _DWORD *v54; // rcx
  _LIST_ENTRY **result; // rax
  __int64 v56; // rcx
  __int16 v57; // [rsp+30h] [rbp-50h]
  unsigned __int16 v58; // [rsp+38h] [rbp-48h] BYREF
  int v59; // [rsp+40h] [rbp-40h]
  struct _LOCK_STATE_EX LockState; // [rsp+44h] [rbp-3Ch] BYREF
  int v61; // [rsp+48h] [rbp-38h]
  __int64 v62; // [rsp+50h] [rbp-30h] BYREF
  __int64 v63; // [rsp+58h] [rbp-28h] BYREF
  _LIST_ENTRY *v64; // [rsp+60h] [rbp-20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+68h] [rbp-18h] BYREF

  v10 = a1;
  v11 = (_LIST_ENTRY **)a8;
  v14 = 18;
  v59 = 18;
  v15 = *a8;
  v16 = 14;
  if ( *a8 && (v15[113] & 2) != 0 )
  {
    v17 = *((_QWORD *)v15 + 9);
    v57 = *((_WORD *)v15 + 192);
    v18 = *((_DWORD *)v15 + 94);
    *a8 = 0LL;
    v61 = v18;
    memset((void *)a9, 0, 0x248uLL);
    *((_DWORD *)a9 + 8) |= 2u;
    v19 = a2;
    v20 = a7;
    *((_WORD *)a9 + 20) = a1;
    *((_DWORD *)a9 + 6) = a2;
    *((_BYTE *)a9 + 570) = 1;
    *((_QWORD *)a9 + 55) = **(_QWORD **)(a3 + 16);
    *((_WORD *)a9 + 22) = a6;
    *((_WORD *)a9 + 21) = a4;
    *((_QWORD *)a9 + 2) = Buf1;
    *((_QWORD *)a9 + 9) = v17;
    if ( ((__int64)a7[2].Flink & 0x10) != 0 )
      _InterlockedOr(a9 + 8, 0x10u);
    *((_DWORD *)a9 + 42) |= (__int64)a7[10].Blink & 0x1000814;
    if ( ((__int64)a7[15].Blink & 1) != 0 )
    {
      v21 = WfpAleLookupPeerInformation((_DWORD)a7, a1, (_DWORD)Buf1, a6, (__int64)&v62);
      v19 = a2;
      if ( !v21 )
      {
        if ( *(_BYTE *)(v62 + 73) )
          _InterlockedOr(a9 + 62, 1u);
      }
    }
    v22 = (LOBYTE(a7[2].Flink) >> 4) & 1;
    v23 = 0LL;
    if ( a1 == 2 )
    {
      v24 = 12LL;
      v14 = 16;
      if ( v19 != 6 || (v25 = 20, v22) )
        v25 = 24;
    }
    else
    {
      v24 = 14LL;
      if ( v19 != 6 || v22 )
        v25 = 26;
      else
        v25 = 22;
    }
    *((_WORD *)a9 + 192) = v57;
    *((_DWORD *)a9 + 94) = v61;
    if ( (unsigned int)KfdGetLayerCacheEpoch(v24, a9 + 86)
      && (unsigned int)KfdGetLayerCacheEpoch(v14, a9 + 82)
      && (unsigned int)KfdGetLayerCacheEpoch(v25, a9 + 90) )
    {
      if ( (unsigned int)KfdGetOffloadEpoch(a9 + 97) && (unsigned int)KfdGetOffloadEpoch(a9 + 98) )
      {
        if ( a2 != 6 || v22 )
        {
          --*((_DWORD *)a9 + 86);
          --*((_DWORD *)a9 + 82);
        }
        --*((_DWORD *)a9 + 90);
        --*((_DWORD *)a9 + 97);
        --*((_DWORD *)a9 + 98);
        *((_QWORD *)a9 + 44) = -1LL;
        *((_QWORD *)a9 + 42) = -1LL;
        *((_QWORD *)a9 + 46) = -1LL;
        goto LABEL_29;
      }
      v27 = "KfdGetOffloadEpoch";
    }
    else
    {
      v27 = "KfdGetLayerCacheEpoch";
    }
    v23 = WfpReportSysErrorAsNtStatus(v26, v27, 3221225473LL);
LABEL_29:
    if ( v23 )
      WfpReportError(v23, "WfpAleInitializeEpochContext");
    _InterlockedOr(a9 + 8, 0x1000u);
    v11 = (_LIST_ENTRY **)a8;
    v16 = 14;
    v10 = a1;
    *a8 = a9;
    goto LABEL_33;
  }
  v20 = a7;
LABEL_33:
  v28 = a2;
  if ( a2 != 6 )
    goto LABEL_116;
  if ( !v20 )
    goto LABEL_108;
  if ( ((__int64)v20[2].Flink & 0x10) != 0 )
  {
LABEL_116:
    if ( *v11 )
      goto LABEL_104;
    memset((void *)a9, 0, 0x248uLL);
    *((_WORD *)a9 + 20) = v10;
    *((_DWORD *)a9 + 8) |= 2u;
    *((_BYTE *)a9 + 570) = 2;
    *((_DWORD *)a9 + 6) = a2;
    if ( ((__int64)v20[2].Flink & 0x10) != 0 )
      _InterlockedOr(a9 + 8, 0x10u);
    *((_DWORD *)a9 + 42) |= (__int64)v20[10].Blink & 0x1000814;
    if ( ((__int64)v20[15].Blink & 1) != 0
      && !WfpAleLookupPeerInformation((_DWORD)v20, v10, (_DWORD)Buf1, a6, (__int64)&v63)
      && *(_BYTE *)(v63 + 73) )
    {
      _InterlockedOr(a9 + 62, 1u);
    }
    v29 = (LOBYTE(v20[2].Flink) >> 4) & 1;
    v30 = 0LL;
    if ( a1 == 2 )
    {
      LOWORD(v59) = 16;
      v16 = 12;
      if ( a2 != 6 || (v31 = 20, v29) )
        v31 = 24;
    }
    else if ( a2 != 6 || v29 )
    {
      v31 = 26;
    }
    else
    {
      v31 = 22;
    }
    *((_WORD *)a9 + 192) = 0;
    *((_DWORD *)a9 + 94) = 0;
    if ( (unsigned int)KfdGetLayerCacheEpoch(v16, a9 + 86)
      && (unsigned int)KfdGetLayerCacheEpoch((unsigned __int16)v59, a9 + 82)
      && (unsigned int)KfdGetLayerCacheEpoch(v31, a9 + 90) )
    {
      if ( (unsigned int)KfdGetOffloadEpoch(a9 + 97) )
      {
        if ( (unsigned int)KfdGetOffloadEpoch(a9 + 98) )
        {
          if ( a2 != 6 || v29 )
          {
            --*((_DWORD *)a9 + 86);
            --*((_DWORD *)a9 + 82);
          }
          --*((_DWORD *)a9 + 90);
          --*((_DWORD *)a9 + 97);
          --*((_DWORD *)a9 + 98);
          *((_QWORD *)a9 + 44) = -1LL;
          *((_QWORD *)a9 + 42) = -1LL;
          *((_QWORD *)a9 + 46) = -1LL;
        }
        else
        {
          v30 = WfpReportSysErrorAsNtStatus(v34, "KfdGetOffloadEpoch", 3221225473LL);
        }
        v20 = a7;
        goto LABEL_65;
      }
      v33 = "KfdGetOffloadEpoch";
    }
    else
    {
      v33 = "KfdGetLayerCacheEpoch";
    }
    v30 = WfpReportSysErrorAsNtStatus(v32, v33, 3221225473LL);
LABEL_65:
    if ( v30 )
      WfpReportError(v30, "WfpAleInitializeEpochContext");
    _InterlockedOr(a9 + 8, 0x1000u);
    v58 = a6;
    v35 = 0LL;
    v64 = v20;
    if ( (unsigned int)EvaluateCurrentState(&g_Feature_158569786_62456540_FeatureDescriptorDetails) )
      *((_QWORD *)a9 + 28) = 0LL;
    v36 = &v64;
    v37 = 8LL;
    do
    {
      v38 = *(unsigned __int8 *)v36;
      v36 = (_LIST_ENTRY **)((char *)v36 + 1);
      v35 = v38 + 37 * v35;
      --v37;
    }
    while ( v37 );
    v39 = 16LL;
    if ( a1 == 2 )
      v39 = 4LL;
    v40 = Buf1;
    do
    {
      v41 = *v40++;
      v35 = v41 + 37 * v35;
      --v39;
    }
    while ( v39 );
    v42 = &v58;
    v43 = 2LL;
    do
    {
      v44 = *(unsigned __int8 *)v42;
      v42 = (unsigned __int16 *)((char *)v42 + 1);
      v35 = v44 + 37 * v35;
      --v43;
    }
    while ( v43 );
    v45 = (v35 << gAleNumHashEntryBits) | 2;
    v46 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( !v46 && gWfpPerProContext )
    {
      v47 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v47 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v47 = 4;
    }
    if ( (unsigned int)EvaluateCurrentState(&g_Feature_158569786_62456540_FeatureDescriptorDetails) )
      *((_QWORD *)a9 + 28) = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v45, &Context);
    if ( NextEntryHashTable )
    {
      while ( 1 )
      {
        p_Signature = &NextEntryHashTable[-4].Signature;
        if ( NextEntryHashTable[-2].Linkage.Flink == v20
          && *((_WORD *)p_Signature + 20) == a1
          && *((_WORD *)p_Signature + 28) == a6 )
        {
          v51 = 4LL;
          if ( a1 == 23 )
            v51 = 16LL;
          if ( !memcmp(Buf1, (const void *)p_Signature[6], v51) )
            break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_90;
      }
      *((_QWORD *)a9 + 28) = p_Signature;
      v53 = 0LL;
      if ( p_Signature[8] )
      {
        _InterlockedIncrement((volatile signed __int32 *)p_Signature + 6);
      }
      else
      {
        if ( (unsigned int)EvaluateCurrentState(&g_Feature_158569786_62456540_FeatureDescriptorDetails) )
          *((_QWORD *)a9 + 28) = 0LL;
        v53 = WfpReportSysErrorAsNtStatus(v56, "WfpAleAcquirePeerInformation", -1073741275LL);
      }
    }
    else
    {
LABEL_90:
      v52 = WPP_GLOBAL_Control;
      v53 = -1073741275LL;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      {
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v49, (unsigned int)"WfpAlepLookupPeerInformation", 37);
          v52 = WPP_GLOBAL_Control;
        }
        if ( v52 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)v52 + 41) >= 2u
          && (*((_DWORD *)v52 + 11) & 0x1000) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)v52 + 3),
            15,
            (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
            (unsigned int)"WfpAlepLookupPeerInformation",
            37);
        }
      }
    }
    if ( gWfpPerProContext )
    {
      v54 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v54 == 4 )
        *v54 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    if ( !v53 )
      _InterlockedOr(a9 + 8, 0x10000u);
    v11 = (_LIST_ENTRY **)a8;
    v28 = a2;
    *a8 = a9;
LABEL_104:
    if ( v28 != 6 )
    {
LABEL_107:
      v20 = *v11;
      goto LABEL_108;
    }
  }
  if ( v20 && ((__int64)v20[2].Flink & 0x10) != 0 )
    goto LABEL_107;
LABEL_108:
  result = a10;
  *a10 = v20;
  return result;
}
