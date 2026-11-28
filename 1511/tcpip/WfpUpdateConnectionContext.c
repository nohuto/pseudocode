/*
 * XREFs of WfpUpdateConnectionContext @ 0x1C00155B0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpAleLookupPeerInformation @ 0x1C0145BA4 (WfpAleLookupPeerInformation.c)
 *     WPP_SF_sD @ 0x1C014D848 (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C014D8C0 (WPP_SF_sd_ea_1C014D8C0.c)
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
  unsigned __int16 v10; // r15
  volatile signed __int32 **v11; // rcx
  int v12; // r13d
  volatile signed __int32 *v15; // r10
  unsigned __int16 v16; // r12
  __int64 v17; // rbx
  __int16 v18; // r12
  int v19; // r13d
  int v20; // edx
  __int64 v21; // rax
  int v22; // r14d
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // r15
  unsigned __int16 v25; // si
  __int64 v26; // rcx
  const char *v27; // rdx
  __int64 v28; // rax
  int v29; // esi
  unsigned __int16 v30; // r14
  unsigned __int16 v31; // r15
  __int64 v32; // rcx
  const char *v33; // rdx
  __int64 v34; // rax
  __int64 v35; // r8
  unsigned __int8 *v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rcx
  ULONG_PTR v39; // rsi
  bool v40; // bl
  __int64 v41; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  int v43; // r8d
  ULONG_PTR *p_Signature; // rbx
  size_t v45; // r8
  __int64 v46; // rcx
  TraceLoggingHProvider v47; // rcx
  __int64 v48; // rsi
  _DWORD *v49; // rcx
  _LIST_ENTRY **result; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp-68h] BYREF
  __int64 v52; // [rsp+38h] [rbp-60h] BYREF
  __int64 v53; // [rsp+40h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+48h] [rbp-50h] BYREF

  v10 = a1;
  v11 = a8;
  v12 = a2;
  v15 = *a8;
  v16 = 14;
  if ( !*a8 || (v15[113] & 2) == 0 )
    goto LABEL_33;
  v17 = *((_QWORD *)v15 + 9);
  v18 = *((_WORD *)v15 + 192);
  v19 = *((_DWORD *)v15 + 94);
  *a8 = 0LL;
  memset((void *)a9, 0, 0x248uLL);
  *((_DWORD *)a9 + 8) |= 2u;
  v20 = a2;
  *((_DWORD *)a9 + 6) = a2;
  *((_WORD *)a9 + 20) = v10;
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
    v21 = WfpAleLookupPeerInformation((_DWORD)a7, v10, (_DWORD)Buf1, a6, (__int64)&v52);
    v20 = a2;
    if ( !v21 )
    {
      if ( *(_BYTE *)(v52 + 73) )
        _InterlockedOr(a9 + 62, 1u);
    }
  }
  v22 = (LOBYTE(a7[2].Flink) >> 4) & 1;
  if ( v10 == 2 )
  {
    v23 = 12;
    v24 = 16;
    if ( v20 != 6 || (v25 = 20, v22) )
      v25 = 24;
  }
  else
  {
    v23 = 14;
    v24 = 18;
    if ( v20 != 6 || v22 )
      v25 = 26;
    else
      v25 = 22;
  }
  *((_WORD *)a9 + 192) = v18;
  *((_DWORD *)a9 + 94) = v19;
  if ( (unsigned int)KfdGetLayerCacheEpoch(v23, a9 + 86) )
  {
    if ( (unsigned int)KfdGetLayerCacheEpoch(v24, a9 + 82) )
    {
      if ( (unsigned int)KfdGetLayerCacheEpoch(v25, a9 + 90) )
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
          goto LABEL_32;
        }
        v27 = "KfdGetOffloadEpoch";
      }
      else
      {
        v27 = "KfdGetLayerCacheEpoch";
      }
    }
    else
    {
      v27 = "KfdGetLayerCacheEpoch";
    }
  }
  else
  {
    v27 = "KfdGetLayerCacheEpoch";
  }
  v28 = WfpReportSysErrorAsNtStatus(v26, v27, 3221225473LL);
  if ( v28 )
    WfpReportError(v28, "WfpAleInitializeEpochContext");
LABEL_32:
  _InterlockedOr(a9 + 8, 0x1000u);
  v11 = a8;
  v16 = 14;
  v10 = a1;
  v12 = a2;
  *a8 = a9;
LABEL_33:
  if ( v12 != 6 )
    goto LABEL_104;
  if ( !a7 )
  {
LABEL_97:
    result = a10;
    *a10 = a7;
    return result;
  }
  if ( ((__int64)a7[2].Flink & 0x10) != 0 )
  {
LABEL_104:
    if ( *v11 )
      goto LABEL_94;
    memset((void *)a9, 0, 0x248uLL);
    *((_DWORD *)a9 + 8) |= 2u;
    *((_WORD *)a9 + 20) = v10;
    *((_DWORD *)a9 + 6) = v12;
    *((_BYTE *)a9 + 570) = 2;
    if ( ((__int64)a7[2].Flink & 0x10) != 0 )
      _InterlockedOr(a9 + 8, 0x10u);
    *((_DWORD *)a9 + 42) |= (__int64)a7[10].Blink & 0x1000814;
    if ( ((__int64)a7[15].Blink & 1) != 0
      && !WfpAleLookupPeerInformation((_DWORD)a7, v10, (_DWORD)Buf1, a6, (__int64)&v53)
      && *(_BYTE *)(v53 + 73) )
    {
      _InterlockedOr(a9 + 62, 1u);
    }
    v29 = (LOBYTE(a7[2].Flink) >> 4) & 1;
    if ( v10 == 2 )
    {
      v16 = 12;
      v31 = 16;
      if ( v12 != 6 || (v30 = 20, v29) )
        v30 = 24;
    }
    else if ( v12 != 6 || v29 )
    {
      v30 = 26;
      v31 = 18;
    }
    else
    {
      v30 = 22;
      v31 = 18;
    }
    *((_WORD *)a9 + 192) = 0;
    *((_DWORD *)a9 + 94) = 0;
    if ( (unsigned int)KfdGetLayerCacheEpoch(v16, a9 + 86) )
    {
      if ( (unsigned int)KfdGetLayerCacheEpoch(v31, a9 + 82) )
      {
        if ( (unsigned int)KfdGetLayerCacheEpoch(v30, a9 + 90) )
        {
          if ( (unsigned int)KfdGetOffloadEpoch(a9 + 97) && (unsigned int)KfdGetOffloadEpoch(a9 + 98) )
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
            goto LABEL_66;
          }
          v33 = "KfdGetOffloadEpoch";
        }
        else
        {
          v33 = "KfdGetLayerCacheEpoch";
        }
      }
      else
      {
        v33 = "KfdGetLayerCacheEpoch";
      }
    }
    else
    {
      v33 = "KfdGetLayerCacheEpoch";
    }
    v34 = WfpReportSysErrorAsNtStatus(v32, v33, 3221225473LL);
    if ( v34 )
      WfpReportError(v34, "WfpAleInitializeEpochContext");
LABEL_66:
    _InterlockedOr(a9 + 8, 0x1000u);
    v35 = 16LL;
    v36 = Buf1;
    v37 = HIBYTE(a7)
        + 37
        * (BYTE6(a7)
         + 37
         * (BYTE5(a7)
          + 37 * (BYTE4(a7) + 37 * (BYTE3(a7) + 37 * (BYTE2(a7) + 37 * (BYTE1(a7) + 37LL * (unsigned __int8)a7))))));
    if ( a1 == 2 )
      v35 = 4LL;
    do
    {
      v38 = *v36++;
      v37 = v38 + 37 * v37;
      --v35;
    }
    while ( v35 );
    v39 = ((HIBYTE(a6) + 37 * ((unsigned __int8)a6 + 37 * v37)) << gAleNumHashEntryBits) | 2;
    v40 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( !v40 && gWfpPerProContext )
    {
      v41 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v41 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v41 = 4;
    }
    NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v39, &Context);
    if ( NextEntryHashTable )
    {
      while ( 1 )
      {
        p_Signature = &NextEntryHashTable[-4].Signature;
        if ( NextEntryHashTable[-2].Linkage.Flink == a7
          && *((_WORD *)p_Signature + 20) == a1
          && *((_WORD *)p_Signature + 28) == a6 )
        {
          v45 = 4LL;
          if ( a1 == 23 )
            v45 = 16LL;
          if ( !memcmp(Buf1, (const void *)p_Signature[6], v45) )
            break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_80;
      }
      v48 = 0LL;
      *((_QWORD *)a9 + 28) = p_Signature;
      if ( p_Signature[8] )
        _InterlockedIncrement((volatile signed __int32 *)p_Signature + 6);
      else
        v48 = WfpReportSysErrorAsNtStatus(v46, "WfpAleAcquirePeerInformation", -1073741275LL);
    }
    else
    {
LABEL_80:
      v47 = WPP_GLOBAL_Control;
      v48 = -1073741275LL;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      {
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v43, (unsigned int)"WfpAlepLookupPeerInformation", 37);
          v47 = WPP_GLOBAL_Control;
        }
        if ( v47 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)v47 + 41) >= 2u
          && (*((_DWORD *)v47 + 11) & 0x1000) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)v47 + 3),
            15,
            (unsigned int)&WPP_573f641f203c11858f85b6ce9b38f635_Traceguids,
            (unsigned int)"WfpAlepLookupPeerInformation",
            37);
        }
      }
    }
    if ( gWfpPerProContext )
    {
      v49 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v49 == 4 )
        *v49 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    if ( !v48 )
      _InterlockedOr(a9 + 8, 0x10000u);
    v11 = a8;
    v12 = a2;
    *a8 = a9;
LABEL_94:
    if ( v12 != 6 )
      goto LABEL_101;
  }
  if ( !a7 || ((__int64)a7[2].Flink & 0x10) == 0 )
    goto LABEL_97;
LABEL_101:
  result = a10;
  *a10 = (_LIST_ENTRY *)*v11;
  return result;
}
