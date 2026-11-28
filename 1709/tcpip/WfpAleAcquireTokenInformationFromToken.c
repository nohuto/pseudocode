/*
 * XREFs of WfpAleAcquireTokenInformationFromToken @ 0x1C003D140
 * Callers:
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C001361C (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C003DCBC (WfpAleCaptureSecurityInformation.c)
 *     WfpAleCaptureTokenInformation @ 0x1C009C1FC (WfpAleCaptureTokenInformation.c)
 *     WfpAleProcessTokenReference @ 0x1C015A520 (WfpAleProcessTokenReference.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleFreeTokenInformation @ 0x1C00A0184 (WfpAleFreeTokenInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_sD @ 0x1C016490C (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C0164984 (WPP_SF_sd_ea_1C0164984.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C021743C (WfpAleAcquirePackageIdentityFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C02175E4 (WfpAleAcquireFqbnFromToken.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformationFromToken(
        void *a1,
        void *a2,
        unsigned __int8 *a3,
        unsigned __int8 **a4,
        _BYTE *a5)
{
  _BYTE *v5; // rax
  char v8; // r15
  unsigned __int8 *PoolWithTag; // r14
  ULONG_PTR v11; // rbx
  bool v12; // si
  __int64 v13; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  int v15; // r8d
  ULONG_PTR *p_Signature; // rcx
  __int64 v17; // rbx
  char v18; // r9
  unsigned __int32 v19; // edx
  _DWORD **v20; // rax
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 *v25; // rbp
  NTSTATUS v26; // eax
  int v27; // r8d
  __int64 v28; // rsi
  ULONG v29; // ecx
  __int64 v30; // rax
  unsigned int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rbp
  unsigned int i; // ebx
  __int64 v35; // rsi
  unsigned __int8 *v36; // rsi
  ULONG_PTR v37; // rdi
  bool v38; // bl
  __int64 v39; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v40; // rax
  int v41; // r8d
  __int64 v42; // rcx
  _DWORD *v43; // rcx
  __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // rax
  __int64 v47; // rbx
  ULONG v48; // esi
  SIZE_T v49; // rbp
  __int64 v50; // rcx
  unsigned int v51; // eax
  __int64 v52; // rcx
  ULONG_PTR *v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  volatile signed __int32 *v57; // [rsp+30h] [rbp-88h]
  ULONG TokenInformationLength; // [rsp+38h] [rbp-80h] BYREF
  struct _LOCK_STATE_EX v59; // [rsp+3Ch] [rbp-7Ch] BYREF
  ULONG ReturnLength; // [rsp+40h] [rbp-78h] BYREF
  char v61[4]; // [rsp+44h] [rbp-74h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+48h] [rbp-70h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v63; // [rsp+60h] [rbp-58h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+D8h] [rbp+20h] BYREF

  v5 = a5;
  v8 = 0;
  *a4 = 0LL;
  PoolWithTag = 0LL;
  *v5 = 1;
  v11 = ((a3[7] + 37 * (a3[6] + 37 * (a3[5] + 37 * (a3[4] + 37 * (a3[3] + 37 * (a3[2] + 37 * (a3[1] + 37LL * *a3))))))) << gAleNumHashEntryBits) | 4;
  v12 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  if ( !v12 && gWfpPerProContext )
  {
    v13 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v13 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v13 = 4;
  }
  NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v11, &Context);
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
        goto LABEL_59;
    }
    PoolWithTag = (unsigned __int8 *)&NextEntryHashTable[-3].Signature;
    v17 = 0LL;
    v57 = (volatile signed __int32 *)(p_Signature + 2);
    v18 = *((_BYTE *)p_Signature + 21);
    while ( 1 )
    {
      v19 = *v57;
      if ( (*v57 & 2) != 0 || (v19 & 1) == 0 && (v18 || v19 < 4) )
        break;
      p_Signature = (ULONG_PTR *)(v19 + 4);
      if ( v19 == _InterlockedCompareExchange(v57, (signed __int32)p_Signature, v19) )
        goto LABEL_11;
    }
    v17 = WfpReportSysErrorAsNtStatus(p_Signature, "WfpAleAcquireTokenInformation", 3221226021LL);
  }
  else
  {
LABEL_59:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v15, (unsigned int)"WfpAlepLookupTokenInformation", 37);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
        (unsigned int)"WfpAlepLookupTokenInformation",
        37);
    }
    v17 = -1073741275LL;
  }
LABEL_11:
  if ( gWfpPerProContext )
  {
    v20 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v20 == 4 )
      **v20 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( (_DWORD)v17 != -1073741275 )
  {
    if ( !v17 )
    {
LABEL_16:
      *a4 = PoolWithTag;
      goto LABEL_17;
    }
LABEL_113:
    WfpReportError(v17, "WfpAleAcquireTokenInformationFromToken");
    return v17;
  }
  v22 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v22 >= *(_DWORD *)tokenInformationLookasideList )
    v22 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
  v23 = *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v22);
  if ( !*(_BYTE *)(v23 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)tokenInformationLookasideList,
      *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v22));
  ++*(_DWORD *)(v23 + 20);
  PoolWithTag = (unsigned __int8 *)ExpInterlockedPopEntrySList((PSLIST_HEADER)v23);
  if ( !PoolWithTag )
  {
    ++*(_DWORD *)(v23 + 24);
    PoolWithTag = (unsigned __int8 *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v23 + 48))(
                                       *(unsigned int *)(v23 + 36),
                                       *(unsigned int *)(v23 + 44),
                                       *(unsigned int *)(v23 + 40),
                                       v23);
  }
  if ( PoolWithTag )
  {
    v17 = 0LL;
  }
  else
  {
    v54 = WfpReportSysErrorAsNtStatus(v24, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    v17 = v54;
    if ( v54 )
      WfpReportError(v54, "WfpAllocateFromPerProcessorLookasideList");
  }
  if ( v17 )
    goto LABEL_113;
  memset(PoolWithTag, 0, aleTokenInformationDefaultSize);
  *((_DWORD *)PoolWithTag + 2) |= 1u;
  v25 = (__int64 *)(PoolWithTag + 104);
  v26 = ZwQueryInformationToken(a2, TokenAccessInformation, PoolWithTag + 104, 0x800u, &TokenInformationLength);
  v28 = v26;
  if ( v26 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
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
    v46 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v46 >= *(_DWORD *)tokenInformationLookasideList )
      v46 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
    v47 = *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v46);
    if ( !*(_BYTE *)(v47 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)tokenInformationLookasideList,
        *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v46));
    ++*(_DWORD *)(v47 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v47) >= *(_WORD *)(v47 + 16) )
    {
      ++*(_DWORD *)(v47 + 32);
      (*(void (__fastcall **)(unsigned __int8 *, __int64))(v47 + 56))(PoolWithTag, v47);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v47, (PSLIST_ENTRY)PoolWithTag);
    }
    v48 = TokenInformationLength;
    v17 = 0LL;
    v49 = accessTokenSize + 104 + ((TokenInformationLength + 7) & 0xFFFFFFF8);
    PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)512, v49, 0x53656C41u);
    if ( !PoolWithTag )
    {
      v55 = WfpReportSysErrorAsNtStatus(v50, "ExAllocatePoolWithTag", 3221225495LL);
      v17 = v55;
      if ( v55 )
        WfpReportError(v55, "WfpPoolAllocNonPaged");
    }
    if ( v17 )
      goto LABEL_113;
    memset(PoolWithTag, 0, v49);
    v25 = (__int64 *)(PoolWithTag + 104);
    v51 = ZwQueryInformationToken(a2, TokenAccessInformation, PoolWithTag + 104, v48, &ReturnLength);
    if ( v51 )
      v17 = WfpReportSysErrorAsNtStatus(v52, "ZwQueryInformationToken", v51);
    v29 = ReturnLength;
  }
  if ( v17 )
    goto LABEL_113;
  v30 = *(_QWORD *)a3;
  *((_DWORD *)PoolWithTag + 12) = v29;
  *(_QWORD *)PoolWithTag = v30;
  *((_QWORD *)PoolWithTag + 5) = a2;
  v31 = SeTokenFromAccessInformation(
          v25,
          &PoolWithTag[((v29 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 104],
          (unsigned int)accessTokenSize,
          v61);
  if ( !v31 )
  {
    v33 = *v25;
    for ( i = 0; i < *(_DWORD *)v33; ++i )
    {
      v35 = *(_QWORD *)(v33 + 8);
      if ( *RtlSubAuthorityCountSid(*(PSID *)(v35 + 16LL * i)) )
      {
        if ( *RtlSubAuthoritySid(*(PSID *)(v35 + 16LL * i), 0) == 80 )
        {
          v44 = *(_QWORD *)(v33 + 8);
          v45 = *(_DWORD *)(v44 + 16LL * i + 8);
          if ( (v45 & 0x10) == 0 )
            *(_DWORD *)(v44 + 16LL * i + 8) = v45 | 4;
        }
      }
    }
    if ( a1 )
    {
      v17 = WfpAleAcquirePackageIdentityFromToken(a1);
      if ( v17 )
        goto LABEL_113;
      WfpAleAcquireFqbnFromToken(a1, PoolWithTag);
    }
    v8 = 0;
    v36 = 0LL;
    v37 = ((PoolWithTag[7]
          + 37
          * (PoolWithTag[6]
           + 37
           * (PoolWithTag[5]
            + 37
            * (PoolWithTag[4]
             + 37 * (PoolWithTag[3] + 37 * (PoolWithTag[2] + 37 * (PoolWithTag[1] + 37LL * *PoolWithTag))))))) << gAleNumHashEntryBits) | 4;
    *((_QWORD *)PoolWithTag + 9) = v37;
    v38 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockWrite(gAleHashtableLock, &v59, 0);
    if ( !v38 && gWfpPerProContext )
    {
      v39 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v39 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v39 = 4;
    }
    v17 = 0LL;
    v40 = RtlLookupEntryHashTable(&gAleMasterHashTable, v37, &v63);
    if ( v40 )
    {
      while ( 1 )
      {
        v53 = &v40[-3].Signature;
        if ( LODWORD(v40[-3].Signature) == *(_DWORD *)PoolWithTag
          && *((_DWORD *)v53 + 1) == *((_DWORD *)PoolWithTag + 1) )
        {
          break;
        }
        v40 = RtlGetNextEntryHashTable(&gAleMasterHashTable, &v63);
        if ( !v40 )
          goto LABEL_43;
      }
      v36 = (unsigned __int8 *)&v40[-3].Signature;
      if ( v40 == (PRTL_DYNAMIC_HASH_TABLE_ENTRY)56 || (unsigned __int8)WfpAleIncrementWaitRefEx(v53 + 2, 1LL) )
        goto LABEL_52;
    }
    else
    {
LABEL_43:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v41, (unsigned int)"WfpAlepLookupTokenInformation", 37);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
          (unsigned int)"WfpAlepLookupTokenInformation",
          37);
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
      v56 = WfpReportSysErrorAsNtStatus(v42, "RtlCreateHashTable", 3221225495LL);
      v17 = v56;
      if ( v56 )
        WfpReportError(v56, "WfpHashtableInsert");
    }
    if ( !v17 )
    {
      v8 = 1;
      *((_DWORD *)PoolWithTag + 4) = 1;
      *((_QWORD *)PoolWithTag + 4) = WfpAlepTokenInformationCleanup;
      v36 = PoolWithTag;
      *((_WORD *)PoolWithTag + 10) = 1;
      *((_QWORD *)PoolWithTag + 3) = PoolWithTag;
      *((_DWORD *)PoolWithTag + 4) += 4;
    }
LABEL_52:
    if ( gWfpPerProContext )
    {
      v43 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v43 == 4 )
        *v43 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &v59);
    if ( v17 )
    {
      WfpReportError(v17, "WfpAleInsertTokenInformation");
LABEL_111:
      if ( v8 )
        WfpAleFreeTokenInformation(PoolWithTag);
      goto LABEL_113;
    }
    if ( v8 )
    {
      *a5 = 0;
    }
    else
    {
      WfpAleFreeTokenInformation(PoolWithTag);
      PoolWithTag = v36;
    }
    goto LABEL_16;
  }
  v17 = WfpReportSysErrorAsNtStatus(v32, "SeTokenFromAccessInformation", v31);
LABEL_17:
  if ( v17 )
    goto LABEL_111;
  return v17;
}
