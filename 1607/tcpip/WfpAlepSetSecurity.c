/*
 * XREFs of WfpAlepSetSecurity @ 0x1C007630C
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0076C04 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C0075FF4 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0076738 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCreateTokenFromLogonId @ 0x1C0076898 (WfpAleCreateTokenFromLogonId.c)
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpAleInsertCredentialInformation @ 0x1C0083024 (WfpAleInsertCredentialInformation.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00911D4 (WfpAleExtractExplicitCredentials.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C01471C0 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepSetSecurity(PKSPIN_LOCK SpinLock, _DWORD *Src, SIZE_T NumberOfBytes, __int64 a4)
{
  bool v5; // cc
  BOOL v8; // r12d
  __int64 v9; // r8
  __int64 inserted; // rbx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r8
  int v18; // eax
  unsigned int *v19; // r15
  PSLIST_ENTRY v20; // rcx
  __int64 v21; // rax
  char v22; // al
  PSLIST_ENTRY v23; // rcx
  __int64 v24; // rax
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp-29h] BYREF
  STRSAFE_PCNZWCH pszSrc; // [rsp+48h] [rbp-21h] BYREF
  void *v28; // [rsp+50h] [rbp-19h] BYREF
  STRSAFE_PCNZWCH v29; // [rsp+58h] [rbp-11h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp-9h] BYREF
  __int64 v31; // [rsp+68h] [rbp-1h]
  __int64 v32; // [rsp+70h] [rbp+7h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF
  BOOL v34; // [rsp+D8h] [rbp+6Fh]

  v5 = *Src <= 2u;
  ListEntry = 0LL;
  pszSrc = 0LL;
  v8 = 1;
  v28 = 0LL;
  v29 = 0LL;
  TokenHandle = 0LL;
  v32 = 0LL;
  if ( !v5 )
  {
    v9 = 3221225712LL;
LABEL_3:
    inserted = WfpReportAppErrorAsNtStatus(SpinLock, "WfpAlepSetSecurity", v9, a4);
    goto LABEL_61;
  }
  if ( Src[1] >= 3u )
  {
    v9 = 3221225485LL;
    goto LABEL_3;
  }
  inserted = WfpPoolAllocNonPaged(NumberOfBytes, 0x73536C41u);
  if ( inserted )
    goto LABEL_61;
  memmove(0LL, Src, NumberOfBytes);
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( SpinLock[16] )
  {
    v13 = 3221225711LL;
LABEL_11:
    inserted = WfpReportAppErrorAsNtStatus(v11, "WfpAlepSetSecurity", v13, v12);
    goto LABEL_48;
  }
  v14 = *((_DWORD *)SpinLock + 8);
  if ( (v14 & 0x10) != 0 )
  {
    v13 = 3221226537LL;
    goto LABEL_11;
  }
  if ( (v14 & 0x20) != 0 )
  {
    v13 = 3221226043LL;
    goto LABEL_11;
  }
  inserted = WfpAleAllocateSecureSocketPolicy(&ListEntry);
  if ( inserted )
    goto LABEL_48;
  _InterlockedIncrement((volatile signed __int32 *)ListEntry);
  if ( (unsigned int)(MEMORY[0] - 1) > 1 )
  {
LABEL_46:
    v23 = ListEntry;
    LODWORD(ListEntry[8].Next) = MEMORY[4];
    *((_DWORD *)&v23->Next + 2) = MEMORY[0];
    if ( v8 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x4000u);
    goto LABEL_48;
  }
  if ( NumberOfBytes < 0x54
    || (v15 = MEMORY[0x48], MEMORY[0x48] > 0x402u)
    || (v31 = 76LL, MEMORY[0x4C] > 0x402u)
    || MEMORY[0x50] > 0xFFFAu )
  {
    inserted = WfpReportAppErrorAsNtStatus(v15, "WfpAlepSetSecurity", 2147483653LL, v16);
    goto LABEL_48;
  }
  if ( NumberOfBytes < (unsigned int)(MEMORY[0x48] + MEMORY[0x4C] + MEMORY[0x50] + 84) )
  {
    v17 = 2147483653LL;
LABEL_25:
    inserted = WfpReportAppErrorAsNtStatus(v15, "WfpAlepSetSecurity", v17, v16);
    goto LABEL_48;
  }
  v18 = EvaluateCurrentState(&g_Feature_1800824120_63277892_FeatureDescriptorDetails);
  v19 = (unsigned int *)v31;
  if ( v18 )
  {
    v15 = (unsigned int)(MEMORY[0x48] | *(_DWORD *)v31);
    if ( ((MEMORY[0x48] | *(_BYTE *)v31) & 1) != 0 || (MEMORY[0x50] & 1) != 0 )
      goto LABEL_30;
  }
  if ( MEMORY[0x40] && ExGetPreviousMode() )
    goto LABEL_30;
  v20 = ListEntry;
  *(_SLIST_ENTRY *)((char *)&ListEntry[2] + 12) = (_SLIST_ENTRY)MEMORY[0xC];
  *(_SLIST_ENTRY *)((char *)&v20[3] + 12) = (_SLIST_ENTRY)MEMORY[0x1C];
  *(_SLIST_ENTRY *)((char *)&v20[4] + 12) = (_SLIST_ENTRY)MEMORY[0x2C];
  v21 = MEMORY[0x40];
  *((_QWORD *)&v20[7].Next + 1) = MEMORY[0x40];
  if ( v21 )
  {
    v32 = v21;
    *((_QWORD *)&v20[7].Next + 1) = 0LL;
  }
  v15 = 8LL;
  v22 = MEMORY[8];
  v34 = (MEMORY[8] & 1) == 0;
  if ( (MEMORY[8] & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 1u);
  if ( (MEMORY[8] & 8) != 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 2u);
  if ( (MEMORY[8] & 4) != 0 )
  {
    if ( (MEMORY[4] & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 42, 0x10u);
      goto LABEL_42;
    }
LABEL_30:
    v17 = 3221225485LL;
    goto LABEL_25;
  }
LABEL_42:
  if ( !MEMORY[0x48] )
  {
    v8 = (v22 & 1) == 0;
    goto LABEL_46;
  }
  inserted = WfpAleExtractExplicitCredentials(84LL, MEMORY[0x48], *v19, MEMORY[0x50], &pszSrc, &v28, &v29);
  if ( !inserted )
  {
    inserted = WfpAleInsertCredentialInformation(
                 pszSrc,
                 MEMORY[0x48],
                 v28,
                 *v19,
                 v29,
                 MEMORY[0x50],
                 (__int64)&ListEntry[7]);
    if ( !inserted )
    {
      v8 = v34;
      goto LABEL_46;
    }
  }
LABEL_48:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !inserted )
  {
    if ( !v32
      || KeGetCurrentIrql()
      || (inserted = WfpAleCreateTokenFromLogonId(v32, &TokenHandle)) == 0
      && (v24 = WfpAleSetLogonIdMappedLocalTokenInformation(SpinLock, TokenHandle),
          TokenHandle = 0LL,
          (inserted = v24) == 0) )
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
LABEL_61:
  if ( inserted && ListEntry )
    WfpAleDereferenceSecureSocketPolicy(ListEntry);
  if ( pszSrc )
    WfpPoolFree(&pszSrc);
  if ( v28 )
    WfpPoolFree(&v28);
  if ( v29 )
    WfpPoolFree(&v29);
  if ( inserted )
    WfpReportError(inserted, "WfpAlepSetSecurity");
  return inserted;
}
