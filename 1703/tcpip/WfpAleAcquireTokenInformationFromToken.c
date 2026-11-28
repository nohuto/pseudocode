/*
 * XREFs of WfpAleAcquireTokenInformationFromToken @ 0x1C00121C0
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C0012CC4 (WfpAleCaptureSecurityInformation.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C00586FC (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCaptureTokenInformation @ 0x1C0077AF8 (WfpAleCaptureTokenInformation.c)
 *     WfpAleProcessTokenReference @ 0x1C0150424 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpAleFreeTokenInformation @ 0x1C0057794 (WfpAleFreeTokenInformation.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0078394 (WfpAleIncrementWaitRefEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_sD @ 0x1C015A71C (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C015A794 (WPP_SF_sd_ea_1C015A794.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C0203008 (WfpAleAcquirePackageIdentityFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C02030D8 (WfpAleAcquireFqbnFromToken.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformationFromToken(
        HANDLE TokenHandle,
        void *a2,
        unsigned __int8 *a3,
        char **a4,
        _BYTE *a5)
{
  char *PoolWithTag; // rdi
  char v6; // r13
  unsigned __int8 *v8; // r10
  __int64 v10; // rsi
  __int64 v11; // r8
  __int64 v12; // rax
  ULONG_PTR v13; // rsi
  bool v14; // bl
  __int64 v15; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  int v17; // r8d
  ULONG_PTR *p_Signature; // rcx
  __int64 v19; // rbx
  char v20; // r9
  signed __int32 v21; // edx
  _DWORD **v22; // rax
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 *v27; // r14
  NTSTATUS v28; // eax
  int v29; // r8d
  __int64 v30; // rsi
  ULONG v31; // ecx
  unsigned int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // r14
  unsigned int j; // esi
  __int64 v36; // r15
  __int64 v37; // rsi
  ULONG_PTR *v38; // r14
  char *v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rax
  ULONG_PTR v42; // rsi
  bool v43; // bl
  __int64 v44; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY k; // rax
  int v46; // r8d
  PDEVICE_OBJECT v47; // rcx
  __int64 v48; // rcx
  _DWORD *v49; // rcx
  __int64 v50; // rcx
  int v51; // eax
  PDEVICE_OBJECT v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rbx
  ULONG v55; // esi
  SIZE_T v56; // r14
  __int64 v57; // rcx
  unsigned int v58; // eax
  __int64 v59; // rcx
  ULONG_PTR *v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rax
  volatile signed __int32 *v63; // [rsp+30h] [rbp-50h]
  ULONG TokenInformationLength; // [rsp+38h] [rbp-48h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+3Ch] [rbp-44h] BYREF
  struct _LOCK_STATE_EX v66; // [rsp+40h] [rbp-40h] BYREF
  ULONG ReturnLength; // [rsp+44h] [rbp-3Ch] BYREF
  char v68[8]; // [rsp+48h] [rbp-38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+50h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v70; // [rsp+68h] [rbp-18h] BYREF

  PoolWithTag = 0LL;
  *a4 = 0LL;
  v6 = 0;
  v8 = a3;
  v10 = 0LL;
  *a5 = 1;
  v11 = 8LL;
  do
  {
    v12 = *v8++;
    v10 = v12 + 37 * v10;
    --v11;
  }
  while ( v11 );
  v13 = (v10 << gAleNumHashEntryBits) | 4;
  v14 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  if ( !v14 && gWfpPerProContext )
  {
    v15 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v15 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v15 = 4;
  }
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v13, &Context);
        ;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    if ( !i )
    {
      v52 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v17, (unsigned int)"WfpAlepLookupTokenInformation", 37);
          v52 = WPP_GLOBAL_Control;
        }
        if ( v52 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)v52 + 41) >= 2u
          && (*((_DWORD *)v52 + 11) & 0x1000) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)v52 + 3),
            15,
            (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
            (unsigned int)"WfpAlepLookupTokenInformation",
            37);
        }
      }
      v19 = -1073741275LL;
      goto LABEL_14;
    }
    p_Signature = &i[-3].Signature;
    if ( LODWORD(i[-3].Signature) == *(_DWORD *)a3 && *((_DWORD *)p_Signature + 1) == *((_DWORD *)a3 + 1) )
      break;
  }
  PoolWithTag = (char *)&i[-3].Signature;
  v19 = 0LL;
  v63 = (volatile signed __int32 *)(p_Signature + 2);
  v20 = *((_BYTE *)p_Signature + 21);
  while ( 1 )
  {
    v21 = *v63;
    if ( (*v63 & 2) != 0 || (v21 & 1) == 0 && (v20 || (v21 & 0xFFFFFFFC) == 0) )
      break;
    p_Signature = (ULONG_PTR *)(*v63 & 3 ^ ((*v63 & 0xFFFFFFFC) + 4));
    if ( v21 == _InterlockedCompareExchange(v63, (signed __int32)p_Signature, v21) )
      goto LABEL_14;
  }
  v19 = WfpReportSysErrorAsNtStatus(p_Signature, "WfpAleAcquireTokenInformation", 3221226021LL);
LABEL_14:
  if ( gWfpPerProContext )
  {
    v22 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v22 == 4 )
      **v22 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( (_DWORD)v19 != -1073741275 )
  {
    if ( !v19 )
    {
LABEL_19:
      *a4 = PoolWithTag;
      goto LABEL_20;
    }
    goto LABEL_118;
  }
  v24 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v24 >= *(_DWORD *)tokenInformationLookasideList )
    v24 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
  v25 = *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v24);
  if ( !*(_BYTE *)(v25 + 112) )
    PplpLazyInitializeLookasideList(
      tokenInformationLookasideList,
      *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v24));
  ++*(_DWORD *)(v25 + 20);
  PoolWithTag = (char *)ExpInterlockedPopEntrySList((PSLIST_HEADER)v25);
  if ( !PoolWithTag )
  {
    ++*(_DWORD *)(v25 + 24);
    PoolWithTag = (char *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v25 + 48))(
                            *(unsigned int *)(v25 + 36),
                            *(unsigned int *)(v25 + 44),
                            *(unsigned int *)(v25 + 40),
                            v25);
  }
  if ( PoolWithTag )
    v19 = 0LL;
  else
    v19 = WfpReportSysErrorAsNtStatus(v26, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v19 )
  {
    WfpReportError(v19, "WfpAllocateFromPerProcessorLookasideList");
    goto LABEL_118;
  }
  memset(PoolWithTag, 0, aleTokenInformationDefaultSize);
  *((_DWORD *)PoolWithTag + 2) |= 1u;
  v27 = (__int64 *)(PoolWithTag + 104);
  v19 = 0LL;
  v28 = ZwQueryInformationToken(a2, TokenAccessInformation, PoolWithTag + 104, 0x800u, &TokenInformationLength);
  v30 = v28;
  if ( v28 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v29, (unsigned int)"ZwQueryInformationToken", v28);
    }
    v19 = v30;
  }
  v31 = TokenInformationLength;
  if ( (_DWORD)v19 == -1073741789 )
  {
    v53 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v53 >= *(_DWORD *)tokenInformationLookasideList )
      v53 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
    v54 = *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v53);
    if ( !*(_BYTE *)(v54 + 112) )
      PplpLazyInitializeLookasideList(
        tokenInformationLookasideList,
        *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v53));
    ++*(_DWORD *)(v54 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v54) >= *(_WORD *)(v54 + 16) )
    {
      ++*(_DWORD *)(v54 + 32);
      (*(void (__fastcall **)(char *, __int64))(v54 + 56))(PoolWithTag, v54);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v54, (PSLIST_ENTRY)PoolWithTag);
    }
    v55 = TokenInformationLength;
    v19 = 0LL;
    v56 = accessTokenSize + 104 + ((TokenInformationLength + 7) & 0xFFFFFFF8);
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v56, 0x53656C41u);
    if ( !PoolWithTag )
    {
      v61 = WfpReportSysErrorAsNtStatus(v57, "ExAllocatePoolWithTag", 3221225495LL);
      v19 = v61;
      if ( v61 )
        WfpReportError(v61, "WfpPoolAllocNonPaged");
    }
    if ( v19 )
      goto LABEL_118;
    memset(PoolWithTag, 0, v56);
    v27 = (__int64 *)(PoolWithTag + 104);
    v58 = ZwQueryInformationToken(a2, TokenAccessInformation, PoolWithTag + 104, v55, &ReturnLength);
    if ( v58 )
      v19 = WfpReportSysErrorAsNtStatus(v59, "ZwQueryInformationToken", v58);
    v31 = ReturnLength;
  }
  if ( v19 )
  {
LABEL_118:
    WfpReportError(v19, "WfpAleAcquireTokenInformationFromToken");
    return v19;
  }
  *(_QWORD *)PoolWithTag = *(_QWORD *)a3;
  *((_DWORD *)PoolWithTag + 12) = v31;
  *((_QWORD *)PoolWithTag + 5) = a2;
  v32 = SeTokenFromAccessInformation(
          v27,
          &PoolWithTag[((v31 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 104],
          (unsigned int)accessTokenSize,
          v68);
  if ( !v32 )
  {
    v34 = *v27;
    for ( j = 0; j < *(_DWORD *)v34; ++j )
    {
      v36 = *(_QWORD *)(v34 + 8);
      if ( *RtlSubAuthorityCountSid(*(PSID *)(v36 + 16LL * j)) )
      {
        if ( *RtlSubAuthoritySid(*(PSID *)(v36 + 16LL * j), 0) == 80 )
        {
          v50 = *(_QWORD *)(v34 + 8);
          v51 = *(_DWORD *)(v50 + 16LL * j + 8);
          if ( (v51 & 0x10) == 0 )
            *(_DWORD *)(v50 + 16LL * j + 8) = v51 | 4;
        }
      }
    }
    if ( TokenHandle )
    {
      v19 = WfpAleAcquirePackageIdentityFromToken(TokenHandle);
      if ( v19 )
        goto LABEL_118;
      WfpAleAcquireFqbnFromToken(TokenHandle, PoolWithTag);
    }
    v37 = 0LL;
    v6 = 0;
    v38 = 0LL;
    v39 = PoolWithTag;
    v40 = 8LL;
    do
    {
      v41 = (unsigned __int8)*v39++;
      v37 = v41 + 37 * v37;
      --v40;
    }
    while ( v40 );
    v42 = (v37 << gAleNumHashEntryBits) | 4;
    *((_QWORD *)PoolWithTag + 9) = v42;
    v43 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockWrite(gAleHashtableLock, &v66, 0);
    if ( !v43 && gWfpPerProContext )
    {
      v44 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v44 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v44 = 4;
    }
    v19 = 0LL;
    for ( k = RtlLookupEntryHashTable(&gAleMasterHashTable, v42, &v70);
          ;
          k = RtlGetNextEntryHashTable(&gAleMasterHashTable, &v70) )
    {
      if ( !k )
      {
        v47 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        {
          if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
          {
            WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v46, (unsigned int)"WfpAlepLookupTokenInformation", 37);
            v47 = WPP_GLOBAL_Control;
          }
          if ( v47 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)v47 + 41) >= 2u
            && (*((_DWORD *)v47 + 11) & 0x1000) != 0 )
          {
            WPP_SF_sD(
              *((_QWORD *)v47 + 3),
              15,
              (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
              (unsigned int)"WfpAlepLookupTokenInformation",
              37);
          }
        }
        goto LABEL_53;
      }
      v60 = &k[-3].Signature;
      if ( LODWORD(k[-3].Signature) == *(_DWORD *)PoolWithTag && *((_DWORD *)v60 + 1) == *((_DWORD *)PoolWithTag + 1) )
        break;
    }
    v38 = &k[-3].Signature;
    if ( k == (PRTL_DYNAMIC_HASH_TABLE_ENTRY)56 || (unsigned __int8)WfpAleIncrementWaitRefEx(v60 + 2, 1LL) )
      goto LABEL_58;
LABEL_53:
    v19 = 0LL;
    if ( !*((_QWORD *)PoolWithTag + 9) )
      *((_QWORD *)PoolWithTag + 9) = -1LL;
    if ( !RtlInsertEntryHashTable(
            &gAleMasterHashTable,
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(PoolWithTag + 56),
            *((_QWORD *)PoolWithTag + 9),
            0LL) )
    {
      v62 = WfpReportSysErrorAsNtStatus(v48, "RtlCreateHashTable", 3221225495LL);
      v19 = v62;
      if ( v62 )
        WfpReportError(v62, "WfpHashtableInsert");
    }
    if ( !v19 )
    {
      v6 = 1;
      v38 = (ULONG_PTR *)PoolWithTag;
      *((_QWORD *)PoolWithTag + 4) = WfpAlepTokenInformationCleanup;
      *((_DWORD *)PoolWithTag + 4) = 1;
      *((_WORD *)PoolWithTag + 10) = 1;
      *((_QWORD *)PoolWithTag + 3) = PoolWithTag;
      *((_DWORD *)PoolWithTag + 4) = *((_DWORD *)PoolWithTag + 4) & 3 ^ ((*((_DWORD *)PoolWithTag + 4) & 0xFFFFFFFC) + 4);
    }
LABEL_58:
    if ( gWfpPerProContext )
    {
      v49 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v49 == 4 )
        *v49 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &v66);
    if ( v19 )
    {
      WfpReportError(v19, "WfpAleInsertTokenInformation");
LABEL_116:
      if ( v6 )
        WfpAleFreeTokenInformation(PoolWithTag);
      goto LABEL_118;
    }
    if ( v6 )
    {
      *a5 = 0;
    }
    else
    {
      WfpAleFreeTokenInformation(PoolWithTag);
      PoolWithTag = (char *)v38;
    }
    goto LABEL_19;
  }
  v19 = WfpReportSysErrorAsNtStatus(v33, "SeTokenFromAccessInformation", v32);
LABEL_20:
  if ( v19 )
    goto LABEL_116;
  return v19;
}
