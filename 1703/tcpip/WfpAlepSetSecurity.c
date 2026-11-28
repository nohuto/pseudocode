/*
 * XREFs of WfpAlepSetSecurity @ 0x1C0058364
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0058198 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C00586FC (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCreateTokenFromLogonId @ 0x1C005886C (WfpAleCreateTokenFromLogonId.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C0058D80 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpAleInsertCredentialInformation @ 0x1C009E4D4 (WfpAleInsertCredentialInformation.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00A8D40 (WfpAleExtractExplicitCredentials.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0146064 (WfpAleDereferenceSecureSocketPolicy.c)
 */

__int64 __fastcall WfpAlepSetSecurity(PKSPIN_LOCK SpinLock, _DWORD *Src, SIZE_T NumberOfBytes)
{
  bool v4; // cc
  BOOL v7; // r12d
  __int64 inserted; // rbx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  PSLIST_ENTRY v13; // rcx
  __int64 v14; // rax
  char v15; // al
  PSLIST_ENTRY v16; // rcx
  __int64 v17; // rax
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r8
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp-29h] BYREF
  STRSAFE_PCNZWCH pszSrc; // [rsp+48h] [rbp-21h] BYREF
  void *v24; // [rsp+50h] [rbp-19h] BYREF
  STRSAFE_PCNZWCH v25; // [rsp+58h] [rbp-11h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp-9h] BYREF
  __int64 v27; // [rsp+68h] [rbp-1h]
  __int64 v28; // [rsp+70h] [rbp+7h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF
  BOOL v30; // [rsp+D8h] [rbp+6Fh]

  v4 = *Src <= 2u;
  ListEntry = 0LL;
  pszSrc = 0LL;
  v7 = 1;
  v24 = 0LL;
  v25 = 0LL;
  TokenHandle = 0LL;
  v28 = 0LL;
  if ( !v4 )
  {
    v19 = 3221225712LL;
LABEL_55:
    inserted = WfpReportSysErrorAsNtStatus(SpinLock, "WfpAlepSetSecurity", v19);
    goto LABEL_39;
  }
  if ( Src[1] >= 3u )
  {
    v19 = 3221225485LL;
    goto LABEL_55;
  }
  inserted = WfpPoolAllocNonPaged(NumberOfBytes, 0x73536C41u);
  if ( inserted )
    goto LABEL_39;
  memmove(0LL, Src, NumberOfBytes);
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( SpinLock[16] )
  {
    v20 = 3221225711LL;
LABEL_58:
    inserted = WfpReportSysErrorAsNtStatus(v9, "WfpAlepSetSecurity", v20);
    goto LABEL_29;
  }
  v10 = *((_DWORD *)SpinLock + 8);
  if ( (v10 & 0x10) != 0 )
  {
    v20 = 3221226537LL;
    goto LABEL_58;
  }
  if ( (v10 & 0x20) != 0 )
  {
    v20 = 3221226043LL;
    goto LABEL_58;
  }
  inserted = WfpAleAllocateSecureSocketPolicy(&ListEntry);
  if ( inserted )
    goto LABEL_29;
  _InterlockedIncrement((volatile signed __int32 *)ListEntry);
  if ( (unsigned int)(MEMORY[0] - 1) > 1 )
    goto LABEL_28;
  if ( NumberOfBytes < 0x54
    || (v11 = MEMORY[0x48], MEMORY[0x48] > 0x402u)
    || (v12 = 76LL, v27 = 76LL, MEMORY[0x4C] > 0x402u)
    || MEMORY[0x50] > 0xFFFAu )
  {
    inserted = WfpReportSysErrorAsNtStatus(v11, "WfpAlepSetSecurity", 2147483653LL);
    goto LABEL_29;
  }
  if ( NumberOfBytes < (unsigned int)(MEMORY[0x48] + MEMORY[0x4C] + MEMORY[0x50] + 84) )
  {
    v21 = 2147483653LL;
LABEL_63:
    inserted = WfpReportSysErrorAsNtStatus(v11, "WfpAlepSetSecurity", v21);
    goto LABEL_29;
  }
  if ( MEMORY[0x40] )
  {
    if ( ExGetPreviousMode() )
    {
LABEL_62:
      v21 = 3221225485LL;
      goto LABEL_63;
    }
    v12 = v27;
  }
  v13 = ListEntry;
  *(_SLIST_ENTRY *)((char *)&ListEntry[2] + 12) = (_SLIST_ENTRY)MEMORY[0xC];
  *(_SLIST_ENTRY *)((char *)&v13[3] + 12) = (_SLIST_ENTRY)MEMORY[0x1C];
  *(_SLIST_ENTRY *)((char *)&v13[4] + 12) = (_SLIST_ENTRY)MEMORY[0x2C];
  v14 = MEMORY[0x40];
  *((_QWORD *)&v13[7].Next + 1) = MEMORY[0x40];
  if ( v14 )
  {
    v28 = v14;
    *((_QWORD *)&v13[7].Next + 1) = 0LL;
  }
  v11 = 8LL;
  v15 = MEMORY[8];
  v30 = (MEMORY[8] & 1) == 0;
  if ( (MEMORY[8] & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 1u);
  if ( (MEMORY[8] & 8) != 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 2u);
  if ( (MEMORY[8] & 4) == 0 )
    goto LABEL_26;
  if ( (MEMORY[4] & 1) == 0 )
    goto LABEL_62;
  _InterlockedOr((volatile signed __int32 *)SpinLock + 42, 0x10u);
LABEL_26:
  if ( !MEMORY[0x48] )
  {
    v7 = (v15 & 1) == 0;
    goto LABEL_28;
  }
  inserted = WfpAleExtractExplicitCredentials(
               84LL,
               MEMORY[0x48],
               *(unsigned int *)v12,
               MEMORY[0x50],
               &pszSrc,
               &v24,
               &v25);
  if ( !inserted )
  {
    inserted = WfpAleInsertCredentialInformation(
                 pszSrc,
                 MEMORY[0x48],
                 v24,
                 *(unsigned int *)v27,
                 v25,
                 MEMORY[0x50],
                 (__int64)&ListEntry[7]);
    if ( !inserted )
    {
      v7 = v30;
LABEL_28:
      v16 = ListEntry;
      LODWORD(ListEntry[8].Next) = MEMORY[4];
      *((_DWORD *)&v16->Next + 2) = MEMORY[0];
      if ( v7 )
        _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x4000u);
    }
  }
LABEL_29:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !inserted )
  {
    if ( !v28
      || KeGetCurrentIrql()
      || (inserted = WfpAleCreateTokenFromLogonId(v28, &TokenHandle)) == 0
      && (v17 = WfpAleSetLogonIdMappedLocalTokenInformation(SpinLock, TokenHandle),
          TokenHandle = 0LL,
          (inserted = v17) == 0) )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      if ( SpinLock[16] )
        inserted = -1073741585LL;
      else
        SpinLock[16] = (KSPIN_LOCK)ListEntry;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
LABEL_39:
  if ( inserted && ListEntry )
    WfpAleDereferenceSecureSocketPolicy(ListEntry);
  if ( pszSrc )
    WfpPoolFree(&pszSrc);
  if ( v24 )
    WfpPoolFree(&v24);
  if ( v25 )
    WfpPoolFree(&v25);
  if ( inserted )
    WfpReportError(inserted, "WfpAlepSetSecurity");
  return inserted;
}
