/*
 * XREFs of WfpAlepSetSecurity @ 0x1C0004024
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0003B64 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAleExtractExplicitCredentials @ 0x1C0002DA4 (WfpAleExtractExplicitCredentials.c)
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C00043DC (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCreateTokenFromLogonId @ 0x1C0005064 (WfpAleCreateTokenFromLogonId.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C0005588 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpAleInsertCredentialInformation @ 0x1C005486C (WfpAleInsertCredentialInformation.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C013E2F8 (WfpAleDereferenceSecureSocketPolicy.c)
 */

__int64 __fastcall WfpAlepSetSecurity(PKSPIN_LOCK SpinLock, _DWORD *Src, SIZE_T NumberOfBytes)
{
  bool v3; // cc
  __int64 inserted; // rbx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  char *v11; // rdi
  unsigned int *v12; // r12
  unsigned int *v13; // r8
  unsigned int v14; // edx
  unsigned int *v15; // r13
  unsigned int v16; // eax
  PSLIST_ENTRY v17; // rcx
  __int64 v18; // rax
  _DWORD *v19; // rdx
  BOOL v20; // r15d
  PSLIST_ENTRY v21; // rcx
  __int64 v22; // rax
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // r8
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp-29h] BYREF
  STRSAFE_PCNZWCH v28; // [rsp+48h] [rbp-21h] BYREF
  void *v29; // [rsp+50h] [rbp-19h] BYREF
  STRSAFE_PCNZWCH pszSrc; // [rsp+58h] [rbp-11h] BYREF
  HANDLE v31; // [rsp+60h] [rbp-9h] BYREF
  __int64 v32; // [rsp+68h] [rbp-1h]
  unsigned int *v33; // [rsp+70h] [rbp+7h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF
  void *v35; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = *Src <= 2u;
  ListEntry = 0LL;
  pszSrc = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v35 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( !v3 )
  {
    v24 = 3221225712LL;
LABEL_57:
    inserted = WfpReportSysErrorAsNtStatus(SpinLock, "WfpAlepSetSecurity", v24);
    goto LABEL_41;
  }
  if ( Src[1] >= 3u )
  {
    v24 = 3221225485LL;
    goto LABEL_57;
  }
  inserted = WfpPoolAllocNonPaged(NumberOfBytes, 0x73536C41u, &v35);
  if ( inserted )
  {
LABEL_38:
    v11 = (char *)v35;
    goto LABEL_39;
  }
  memmove(v35, Src, NumberOfBytes);
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( SpinLock[16] )
  {
    v25 = 3221225711LL;
LABEL_60:
    inserted = WfpReportSysErrorAsNtStatus(v8, "WfpAlepSetSecurity", v25);
    goto LABEL_70;
  }
  v9 = *((_DWORD *)SpinLock + 8);
  if ( (v9 & 0x10) != 0 )
  {
    v25 = 3221226537LL;
    goto LABEL_60;
  }
  if ( (v9 & 0x20) != 0 )
  {
    v25 = 3221226043LL;
    goto LABEL_60;
  }
  inserted = WfpAleAllocateSecureSocketPolicy(&ListEntry);
  if ( inserted )
    goto LABEL_70;
  _InterlockedIncrement((volatile signed __int32 *)ListEntry);
  v11 = (char *)v35;
  if ( (unsigned int)(*(_DWORD *)v35 - 1) > 1 )
  {
    v20 = 1;
LABEL_27:
    v21 = ListEntry;
    LODWORD(ListEntry[8].Next) = *((_DWORD *)v11 + 1);
    *((_DWORD *)&v21->Next + 2) = *(_DWORD *)v11;
    if ( !v20 )
      goto LABEL_28;
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x4000u);
LABEL_70:
    v11 = (char *)v35;
    goto LABEL_28;
  }
  if ( NumberOfBytes < 0x54
    || (v12 = (unsigned int *)((char *)v35 + 72), v10 = *((unsigned int *)v35 + 18), (unsigned int)v10 > 0x402)
    || (v13 = (unsigned int *)((char *)v35 + 76),
        v14 = *((_DWORD *)v35 + 19),
        v33 = (unsigned int *)((char *)v35 + 76),
        v14 > 0x402)
    || (v15 = (unsigned int *)((char *)v35 + 80), v16 = *((_DWORD *)v35 + 20), v16 > 0xFFFA) )
  {
    inserted = WfpReportSysErrorAsNtStatus(v10, "WfpAlepSetSecurity", 2147483653LL);
    goto LABEL_28;
  }
  if ( NumberOfBytes < (unsigned int)v10 + v14 + v16 + 84 )
  {
    v26 = 2147483653LL;
LABEL_65:
    inserted = WfpReportSysErrorAsNtStatus(v10, "WfpAlepSetSecurity", v26);
    goto LABEL_28;
  }
  if ( *((_QWORD *)v35 + 8) )
  {
    if ( ExGetPreviousMode() )
    {
LABEL_64:
      v26 = 3221225485LL;
      goto LABEL_65;
    }
    v13 = v33;
  }
  v17 = ListEntry;
  *(PSLIST_ENTRY)((char *)ListEntry + 44) = *(PSLIST_ENTRY)(v11 + 12);
  *(PSLIST_ENTRY)((char *)v17 + 60) = *(PSLIST_ENTRY)(v11 + 28);
  *(PSLIST_ENTRY)((char *)v17 + 76) = *(PSLIST_ENTRY)(v11 + 44);
  v18 = *((_QWORD *)v11 + 8);
  *((_QWORD *)&v17[7].Next + 1) = v18;
  if ( v18 )
  {
    v32 = v18;
    *((_QWORD *)&v17[7].Next + 1) = 0LL;
  }
  v19 = v11 + 8;
  v10 = *((unsigned int *)v11 + 2);
  v20 = (*((_DWORD *)v11 + 2) & 1) == 0;
  if ( (v10 & 2) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 1u);
    v11 = (char *)v35;
  }
  if ( (*v19 & 8) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 2u);
    v11 = (char *)v35;
  }
  if ( (*v19 & 4) != 0 )
  {
    if ( (*((_DWORD *)v11 + 1) & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 42, 0x10u);
      v11 = (char *)v35;
      goto LABEL_26;
    }
    goto LABEL_64;
  }
LABEL_26:
  if ( !*v12 )
    goto LABEL_27;
  inserted = WfpAleExtractExplicitCredentials(v11 + 84, *v12, *v13, *v15, (void **)&pszSrc, &v29, (void **)&v28);
  if ( !inserted )
  {
    inserted = WfpAleInsertCredentialInformation(pszSrc, *v12, v29, *v33, v28, *v15, (__int64)&ListEntry[7]);
    if ( !inserted )
      goto LABEL_27;
  }
LABEL_28:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !inserted )
  {
    if ( !v32
      || KeGetCurrentIrql()
      || (inserted = WfpAleCreateTokenFromLogonId(v32, &v31)) == 0
      && (v22 = WfpAleSetLogonIdMappedLocalTokenInformation(SpinLock, v31), v31 = 0LL, (inserted = v22) == 0) )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      if ( SpinLock[16] )
        inserted = -1073741585LL;
      else
        SpinLock[16] = (KSPIN_LOCK)ListEntry;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_38;
    }
  }
LABEL_39:
  if ( v11 )
    WfpPoolFree(&v35);
LABEL_41:
  if ( inserted && ListEntry )
    WfpAleDereferenceSecureSocketPolicy(ListEntry);
  if ( pszSrc )
    WfpPoolFree(&pszSrc);
  if ( v29 )
    WfpPoolFree(&v29);
  if ( v28 )
    WfpPoolFree(&v28);
  if ( inserted )
    WfpReportError(inserted, "WfpAlepSetSecurity");
  return inserted;
}
