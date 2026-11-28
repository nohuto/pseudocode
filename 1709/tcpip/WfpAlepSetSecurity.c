/*
 * XREFs of WfpAlepSetSecurity @ 0x1C0012698
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00124CC (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAleCreateTokenFromLogonId @ 0x1C0012A58 (WfpAleCreateTokenFromLogonId.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C0012FBC (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C001361C (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00AB05C (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00B2A80 (WfpAleInsertCredentialInformation.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00B7398 (WfpAleExtractExplicitCredentials.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 */

__int64 __fastcall WfpAlepSetSecurity(PKSPIN_LOCK SpinLock, _DWORD *Src, SIZE_T NumberOfBytes)
{
  int v6; // r15d
  __int64 inserted; // rbx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r10
  __int64 v11; // r8
  PSLIST_ENTRY v12; // rcx
  __int64 v13; // rax
  BOOL v14; // r12d
  PSLIST_ENTRY v15; // rcx
  __int64 v16; // rax
  __int64 v18; // r8
  __int64 v19; // r8
  STRSAFE_PCNZWCH pszSrc; // [rsp+40h] [rbp-29h] BYREF
  void *v21; // [rsp+48h] [rbp-21h] BYREF
  STRSAFE_PCNZWCH v22; // [rsp+50h] [rbp-19h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-11h] BYREF
  __int64 v24; // [rsp+60h] [rbp-9h]
  __int64 v25; // [rsp+68h] [rbp-1h]
  __int64 v26; // [rsp+70h] [rbp+7h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+E8h] [rbp+7Fh] BYREF

  ListEntry = 0LL;
  pszSrc = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v6 = 1;
  TokenHandle = 0LL;
  v26 = 0LL;
  if ( *Src > 2u )
  {
    v18 = 3221225712LL;
LABEL_55:
    inserted = WfpReportSysErrorAsNtStatus(SpinLock, "WfpAlepSetSecurity", v18);
    goto LABEL_38;
  }
  if ( Src[1] >= 3u )
  {
    v18 = 3221225485LL;
    goto LABEL_55;
  }
  inserted = WfpPoolAllocNonPaged(NumberOfBytes, 0x73536C41u);
  if ( inserted )
    goto LABEL_38;
  memmove(0LL, Src, NumberOfBytes);
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( SpinLock[16] )
  {
    v19 = 3221225711LL;
LABEL_61:
    inserted = WfpReportSysErrorAsNtStatus(v8, "WfpAlepSetSecurity", v19);
    goto LABEL_28;
  }
  v9 = *((_DWORD *)SpinLock + 8);
  if ( (v9 & 0x10) != 0 )
  {
    v19 = 3221226537LL;
    goto LABEL_61;
  }
  if ( (v9 & 0x20) != 0 )
  {
    v19 = 3221226043LL;
    goto LABEL_61;
  }
  inserted = WfpAleAllocateSecureSocketPolicy(&ListEntry);
  if ( inserted )
    goto LABEL_28;
  _InterlockedAdd((volatile signed __int32 *)ListEntry, 1u);
  if ( (unsigned int)(MEMORY[0] - 1) > 1 )
  {
LABEL_27:
    v15 = ListEntry;
    LODWORD(ListEntry[8].Next) = MEMORY[4];
    *((_DWORD *)&v15->Next + 2) = MEMORY[0];
    if ( v6 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x4000u);
    goto LABEL_28;
  }
  if ( NumberOfBytes < 0x54
    || (v8 = MEMORY[0x48], MEMORY[0x48] > 0x402u)
    || (v10 = 76LL, v25 = 76LL, MEMORY[0x4C] > 0x402u)
    || (v11 = 80LL, v24 = 80LL, MEMORY[0x50] > 0xFFFAu)
    || NumberOfBytes < (unsigned int)(MEMORY[0x48] + MEMORY[0x4C] + MEMORY[0x50] + 84) )
  {
    v19 = 2147483653LL;
    goto LABEL_61;
  }
  if ( MEMORY[0x40] )
  {
    if ( ExGetPreviousMode() )
    {
LABEL_60:
      v19 = 3221225485LL;
      goto LABEL_61;
    }
    v11 = v24;
    v10 = v25;
  }
  v12 = ListEntry;
  *(_SLIST_ENTRY *)((char *)&ListEntry[2] + 12) = (_SLIST_ENTRY)MEMORY[0xC];
  *(_SLIST_ENTRY *)((char *)&v12[3] + 12) = (_SLIST_ENTRY)MEMORY[0x1C];
  *(_SLIST_ENTRY *)((char *)&v12[4] + 12) = (_SLIST_ENTRY)MEMORY[0x2C];
  v13 = MEMORY[0x40];
  *((_QWORD *)&v12[7].Next + 1) = MEMORY[0x40];
  if ( v13 )
  {
    *((_QWORD *)&v12[7].Next + 1) = 0LL;
    v26 = v13;
  }
  v8 = 8LL;
  v14 = (MEMORY[8] & 1) == 0;
  if ( (MEMORY[8] & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 1u);
  if ( (MEMORY[8] & 8) != 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 2u);
  if ( (MEMORY[8] & 4) != 0 )
  {
    if ( (MEMORY[4] & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 42, 0x10u);
      goto LABEL_26;
    }
    goto LABEL_60;
  }
LABEL_26:
  v6 = v14;
  if ( !MEMORY[0x48] )
    goto LABEL_27;
  inserted = WfpAleExtractExplicitCredentials(
               84LL,
               MEMORY[0x48],
               *(unsigned int *)v10,
               *(unsigned int *)v11,
               &pszSrc,
               &v21,
               &v22);
  if ( !inserted )
  {
    inserted = WfpAleInsertCredentialInformation(
                 pszSrc,
                 MEMORY[0x48],
                 v21,
                 *(unsigned int *)v25,
                 v22,
                 *(unsigned int *)v24,
                 (__int64)&ListEntry[7]);
    if ( !inserted )
      goto LABEL_27;
  }
LABEL_28:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !inserted )
  {
    if ( !v26
      || KeGetCurrentIrql()
      || (inserted = WfpAleCreateTokenFromLogonId(v26, &TokenHandle)) == 0
      && (v16 = WfpAleSetLogonIdMappedLocalTokenInformation(SpinLock, TokenHandle),
          TokenHandle = 0LL,
          (inserted = v16) == 0) )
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
LABEL_38:
  if ( inserted && ListEntry )
    WfpAleDereferenceSecureSocketPolicy(ListEntry);
  if ( pszSrc )
    WfpPoolFree(&pszSrc);
  if ( v21 )
    WfpPoolFree(&v21);
  if ( v22 )
    WfpPoolFree(&v22);
  if ( inserted )
    WfpReportError(inserted, "WfpAlepSetSecurity");
  return inserted;
}
