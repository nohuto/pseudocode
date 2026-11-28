/*
 * XREFs of WfpAleAcquireTokenInformationFromToken @ 0x1C00046B0
 * Callers:
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C00043DC (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C0007440 (WfpAleCaptureSecurityInformation.c)
 *     WfpAleProcessTokenReference @ 0x1C0147010 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpAleFreeTokenInformation @ 0x1C0001B14 (WfpAleFreeTokenInformation.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007B14C (WfpAleIncrementWaitRefEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_sD @ 0x1C014D848 (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C014D8C0 (WPP_SF_sd_ea_1C014D8C0.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C01DD000 (WfpAleAcquireFqbnFromToken.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C01DD050 (WfpAleAcquirePackageIdentityFromToken.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformationFromToken(
        HANDLE TokenHandle,
        HANDLE a2,
        unsigned __int8 *a3,
        unsigned __int8 **a4,
        _BYTE *a5)
{
  char v8; // r12
  unsigned __int8 *PoolWithTag; // rdi
  ULONG_PTR v10; // rsi
  bool v11; // bl
  __int64 v12; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  int v14; // r8d
  ULONG_PTR *p_Signature; // rcx
  TraceLoggingHProvider v16; // rcx
  __int64 v17; // rbx
  _DWORD **v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  char v23; // r9
  signed __int32 v24; // edx
  __int64 *v25; // rbp
  NTSTATUS v26; // eax
  int v27; // r8d
  __int64 v28; // rsi
  ULONG v29; // ecx
  __int64 v30; // rax
  __int64 v31; // rbx
  ULONG v32; // esi
  SIZE_T v33; // rbp
  __int64 v34; // rcx
  __int64 v35; // rax
  unsigned int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rax
  unsigned int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // rbp
  unsigned int i; // esi
  __int64 v43; // r14
  __int64 v44; // rcx
  int v45; // eax
  unsigned __int8 *v46; // rbp
  ULONG_PTR v47; // rsi
  bool v48; // bl
  __int64 v49; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v50; // rax
  int v51; // r8d
  ULONG_PTR *v52; // rcx
  TraceLoggingHProvider v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rax
  _DWORD *v56; // rcx
  volatile signed __int32 *v58; // [rsp+30h] [rbp-78h]
  ULONG TokenInformationLength; // [rsp+38h] [rbp-70h] BYREF
  struct _LOCK_STATE_EX v60; // [rsp+3Ch] [rbp-6Ch] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp-68h] BYREF
  ULONG ReturnLength; // [rsp+44h] [rbp-64h] BYREF
  char v63[8]; // [rsp+48h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+50h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v65; // [rsp+68h] [rbp-40h] BYREF

  v8 = 0;
  PoolWithTag = 0LL;
  *a4 = 0LL;
  *a5 = 1;
  v10 = ((a3[7] + 37 * (a3[6] + 37 * (a3[5] + 37 * (a3[4] + 37 * (a3[3] + 37 * (a3[2] + 37 * (a3[1] + 37LL * *a3))))))) << gAleNumHashEntryBits) | 4;
  v11 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  if ( !v11 && gWfpPerProContext )
  {
    v12 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v12 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v12 = 4;
  }
  NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v10, &Context);
  if ( NextEntryHashTable )
  {
    while ( 1 )
    {
      p_Signature = &NextEntryHashTable[-3].Signature;
      if ( LODWORD(NextEntryHashTable[-3].Signature) == *(_DWORD *)a3
        && *((_DWORD *)p_Signature + 1) == *((_DWORD *)a3 + 1) )
      {
        break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
      if ( !NextEntryHashTable )
        goto LABEL_8;
    }
    PoolWithTag = (unsigned __int8 *)&NextEntryHashTable[-3].Signature;
    v17 = 0LL;
    v58 = (volatile signed __int32 *)(p_Signature + 2);
    v23 = *((_BYTE *)p_Signature + 21);
    while ( 1 )
    {
      v24 = *v58;
      if ( (*v58 & 2) != 0 || (v24 & 1) == 0 && (v23 || (v24 & 0xFFFFFFFC) == 0) )
        break;
      p_Signature = (ULONG_PTR *)(*v58 & 3 ^ ((*v58 & 0xFFFFFFFC) + 4));
      if ( v24 == _InterlockedCompareExchange(v58, (signed __int32)p_Signature, v24) )
        goto LABEL_17;
    }
    v17 = WfpReportSysErrorAsNtStatus(p_Signature, "WfpAleAcquireTokenInformation", 3221226021LL);
  }
  else
  {
LABEL_8:
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v14, (unsigned int)"WfpAlepLookupTokenInformation", 37);
        v16 = WPP_GLOBAL_Control;
      }
      if ( v16 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)v16 + 41) >= 2u
        && (*((_DWORD *)v16 + 11) & 0x1000) != 0 )
      {
        WPP_SF_sD(
          *((_QWORD *)v16 + 3),
          15,
          (unsigned int)&WPP_573f641f203c11858f85b6ce9b38f635_Traceguids,
          (unsigned int)"WfpAlepLookupTokenInformation",
          37);
      }
    }
    v17 = -1073741275LL;
  }
LABEL_17:
  if ( gWfpPerProContext )
  {
    v18 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v18 == 4 )
      **v18 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( (_DWORD)v17 == -1073741275 )
  {
    v19 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v19 >= *(_DWORD *)tokenInformationLookasideList )
      v19 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
    v20 = *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v19);
    if ( !*(_BYTE *)(v20 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)tokenInformationLookasideList,
        *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v19));
    ++*(_DWORD *)(v20 + 20);
    PoolWithTag = (unsigned __int8 *)ExpInterlockedPopEntrySList((PSLIST_HEADER)v20);
    if ( !PoolWithTag )
    {
      ++*(_DWORD *)(v20 + 24);
      PoolWithTag = (unsigned __int8 *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v20 + 48))(
                                         *(unsigned int *)(v20 + 36),
                                         *(unsigned int *)(v20 + 44),
                                         *(unsigned int *)(v20 + 40),
                                         v20);
    }
    if ( PoolWithTag )
    {
      v17 = 0LL;
    }
    else
    {
      v22 = WfpReportSysErrorAsNtStatus(v21, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      v17 = v22;
      if ( v22 )
        WfpReportError(v22, "WfpAllocateFromPerProcessorLookasideList");
    }
    if ( v17 )
      goto LABEL_111;
    memset(PoolWithTag, 0, aleTokenInformationDefaultSize);
    *((_DWORD *)PoolWithTag + 2) |= 1u;
    v25 = (__int64 *)(PoolWithTag + 104);
    v26 = ZwQueryInformationToken(a2, TokenAccessInformation, PoolWithTag + 104, 0x800u, &TokenInformationLength);
    v28 = v26;
    if ( v26 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v27, (unsigned int)"ZwQueryInformationToken", v26);
      }
      v17 = v28;
    }
    v29 = TokenInformationLength;
    if ( (_DWORD)v17 == -1073741789 )
    {
      v30 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v30 >= *(_DWORD *)tokenInformationLookasideList )
        v30 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
      v31 = *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v30);
      if ( !*(_BYTE *)(v31 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)tokenInformationLookasideList,
          *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v30));
      ++*(_DWORD *)(v31 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v31) < *(_WORD *)(v31 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v31, (PSLIST_ENTRY)PoolWithTag);
      }
      else
      {
        ++*(_DWORD *)(v31 + 32);
        (*(void (__fastcall **)(unsigned __int8 *, __int64))(v31 + 56))(PoolWithTag, v31);
      }
      v32 = TokenInformationLength;
      v17 = 0LL;
      v33 = accessTokenSize + 104 + ((TokenInformationLength + 7) & 0xFFFFFFF8);
      PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)512, v33, 0x53656C41u);
      if ( !PoolWithTag )
      {
        v35 = WfpReportSysErrorAsNtStatus(v34, "ExAllocatePoolWithTag", 3221225495LL);
        v17 = v35;
        if ( v35 )
          WfpReportError(v35, "WfpPoolAllocNonPaged");
      }
      if ( v17 )
        goto LABEL_111;
      memset(PoolWithTag, 0, v33);
      v25 = (__int64 *)(PoolWithTag + 104);
      v36 = ZwQueryInformationToken(a2, TokenAccessInformation, PoolWithTag + 104, v32, &ReturnLength);
      if ( v36 )
        v17 = WfpReportSysErrorAsNtStatus(v37, "ZwQueryInformationToken", v36);
      v29 = ReturnLength;
    }
    if ( !v17 )
    {
      v38 = *(_QWORD *)a3;
      *((_DWORD *)PoolWithTag + 12) = v29;
      *(_QWORD *)PoolWithTag = v38;
      *((_QWORD *)PoolWithTag + 5) = a2;
      v39 = SeTokenFromAccessInformation(
              v25,
              &PoolWithTag[((v29 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 104],
              (unsigned int)accessTokenSize,
              v63);
      if ( v39 )
      {
        v17 = WfpReportSysErrorAsNtStatus(v40, "SeTokenFromAccessInformation", v39);
        goto LABEL_108;
      }
      v41 = *v25;
      for ( i = 0; i < *(_DWORD *)v41; ++i )
      {
        v43 = *(_QWORD *)(v41 + 8);
        if ( *RtlSubAuthorityCountSid(*(PSID *)(v43 + 16LL * i)) )
        {
          if ( *RtlSubAuthoritySid(*(PSID *)(v43 + 16LL * i), 0) == 80 )
          {
            v44 = *(_QWORD *)(v41 + 8);
            v45 = *(_DWORD *)(v44 + 16LL * i + 8);
            if ( (v45 & 0x10) == 0 )
              *(_DWORD *)(v44 + 16LL * i + 8) = v45 | 4;
          }
        }
      }
      if ( !TokenHandle )
      {
LABEL_73:
        v8 = 0;
        v46 = 0LL;
        v47 = ((PoolWithTag[7]
              + 37
              * (PoolWithTag[6]
               + 37
               * (PoolWithTag[5]
                + 37
                * (PoolWithTag[4]
                 + 37 * (PoolWithTag[3] + 37 * (PoolWithTag[2] + 37 * (PoolWithTag[1] + 37LL * *PoolWithTag))))))) << gAleNumHashEntryBits) | 4;
        *((_QWORD *)PoolWithTag + 9) = v47;
        v48 = KeGetCurrentIrql() == 2;
        NdisAcquireRWLockWrite(gAleHashtableLock, &v60, 0);
        if ( !v48 && gWfpPerProContext )
        {
          v49 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          *(_QWORD *)(v49 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v49 = 4;
        }
        v17 = 0LL;
        v50 = RtlLookupEntryHashTable(&gAleMasterHashTable, v47, &v65);
        if ( v50 )
        {
          while ( 1 )
          {
            v52 = &v50[-3].Signature;
            if ( LODWORD(v50[-3].Signature) == *(_DWORD *)PoolWithTag
              && *((_DWORD *)v52 + 1) == *((_DWORD *)PoolWithTag + 1) )
            {
              break;
            }
            v50 = RtlGetNextEntryHashTable(&gAleMasterHashTable, &v65);
            if ( !v50 )
              goto LABEL_80;
          }
          v46 = (unsigned __int8 *)&v50[-3].Signature;
          if ( v50 == (PRTL_DYNAMIC_HASH_TABLE_ENTRY)56 || (unsigned __int8)WfpAleIncrementWaitRefEx(v52 + 2, 1LL) )
            goto LABEL_95;
        }
        else
        {
LABEL_80:
          v53 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
          {
            if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
            {
              WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v51, (unsigned int)"WfpAlepLookupTokenInformation", 37);
              v53 = WPP_GLOBAL_Control;
            }
            if ( v53 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)v53 + 41) >= 2u
              && (*((_DWORD *)v53 + 11) & 0x1000) != 0 )
            {
              WPP_SF_sD(
                *((_QWORD *)v53 + 3),
                15,
                (unsigned int)&WPP_573f641f203c11858f85b6ce9b38f635_Traceguids,
                (unsigned int)"WfpAlepLookupTokenInformation",
                37);
            }
          }
        }
        v17 = 0LL;
        if ( !*((_QWORD *)PoolWithTag + 9) )
          *((_QWORD *)PoolWithTag + 9) = -1LL;
        if ( !RtlInsertEntryHashTable(
                &gAleMasterHashTable,
                (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(PoolWithTag + 56),
                *((_QWORD *)PoolWithTag + 9),
                0LL) )
        {
          v55 = WfpReportSysErrorAsNtStatus(v54, "RtlCreateHashTable", 3221225495LL);
          v17 = v55;
          if ( v55 )
            WfpReportError(v55, "WfpHashtableInsert");
        }
        if ( !v17 )
        {
          v8 = 1;
          *((_DWORD *)PoolWithTag + 4) = 1;
          *((_QWORD *)PoolWithTag + 4) = WfpAlepTokenInformationCleanup;
          v46 = PoolWithTag;
          *((_WORD *)PoolWithTag + 10) = 1;
          *((_QWORD *)PoolWithTag + 3) = PoolWithTag;
          *((_DWORD *)PoolWithTag + 4) = *((_DWORD *)PoolWithTag + 4) & 3 ^ ((*((_DWORD *)PoolWithTag + 4) & 0xFFFFFFFC)
                                                                           + 4);
        }
LABEL_95:
        if ( gWfpPerProContext )
        {
          v56 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v56 == 4 )
            *v56 = 0;
        }
        NdisReleaseRWLock(gAleHashtableLock, &v60);
        if ( v17 )
        {
          WfpReportError(v17, "WfpAleInsertTokenInformation");
          goto LABEL_109;
        }
        if ( v8 )
        {
          *a5 = 0;
        }
        else
        {
          WfpAleFreeTokenInformation((__int64)PoolWithTag);
          PoolWithTag = v46;
        }
        goto LABEL_107;
      }
      v17 = WfpAleAcquirePackageIdentityFromToken(TokenHandle);
      if ( !v17 )
      {
        WfpAleAcquireFqbnFromToken(TokenHandle, PoolWithTag);
        goto LABEL_73;
      }
    }
LABEL_111:
    WfpReportError(v17, "WfpAleAcquireTokenInformationFromToken");
    return v17;
  }
  if ( v17 )
    goto LABEL_111;
LABEL_107:
  *a4 = PoolWithTag;
LABEL_108:
  if ( v17 )
  {
LABEL_109:
    if ( v8 )
      WfpAleFreeTokenInformation((__int64)PoolWithTag);
    goto LABEL_111;
  }
  return v17;
}
