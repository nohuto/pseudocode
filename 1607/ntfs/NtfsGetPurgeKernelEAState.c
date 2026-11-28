/*
 * XREFs of NtfsGetPurgeKernelEAState @ 0x1C0101B3C
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C0005870 (NtfsAcquireFileForCcFlush.c)
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsAcquireFileForModWrite @ 0x1C00178A0 (NtfsAcquireFileForModWrite.c)
 *     NtfsCopyWriteA @ 0x1C00C4F90 (NtfsCopyWriteA.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00C5890 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00F6F4C (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0101930 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0116CD0 (NtfsPrepareMdlWriteA.c)
 *     NtfsFileLevelTrim @ 0x1C01431F4 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireResourceShared @ 0x1C001B744 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002761A (_local_unwind_0.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsMapExistingEas @ 0x1C00ACE50 (NtfsMapExistingEas.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 */

bool __fastcall NtfsGetPurgeKernelEAState(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  struct _ERESOURCE *v4; // rcx
  __int64 v6; // r12
  int v7; // r15d
  ULONG_PTR v8; // rbx
  __int64 v9; // rcx
  unsigned __int16 *v10; // rcx
  unsigned int *v11; // rbx
  int v12; // ecx
  __int64 v13; // rax
  PVOID v14; // rcx
  struct _ERESOURCE *v15; // rcx
  __int64 v16; // [rsp+0h] [rbp-3A8h] BYREF
  size_t v17; // [rsp+40h] [rbp-368h]
  char v18; // [rsp+50h] [rbp-358h]
  char v19; // [rsp+51h] [rbp-357h]
  int v20; // [rsp+54h] [rbp-354h]
  char v21; // [rsp+58h] [rbp-350h]
  PVOID Bcb; // [rsp+60h] [rbp-348h] BYREF
  int v23; // [rsp+68h] [rbp-340h]
  __int64 v24; // [rsp+70h] [rbp-338h]
  int *v25; // [rsp+78h] [rbp-330h]
  int v26; // [rsp+80h] [rbp-328h]
  unsigned __int16 v27; // [rsp+84h] [rbp-324h]
  int v28; // [rsp+88h] [rbp-320h]
  unsigned int v29; // [rsp+8Ch] [rbp-31Ch]
  unsigned int *v30; // [rsp+90h] [rbp-318h]
  unsigned int *i; // [rsp+98h] [rbp-310h]
  __int64 *v32; // [rsp+A0h] [rbp-308h]
  STRING String2; // [rsp+A8h] [rbp-300h] BYREF
  __int64 v34[12]; // [rsp+C0h] [rbp-2E8h] BYREF
  _BYTE v35[48]; // [rsp+120h] [rbp-288h] BYREF
  int v36[140]; // [rsp+150h] [rbp-258h] BYREF

  v32 = &v16;
  v24 = a1;
  v2 = *(_DWORD *)(a1 + 4);
  v3 = v2 & 0x18020181;
  if ( (_DWORD)v3
    || (v2 & 8) != 0 && (*(_DWORD *)(a1 + 160) & 0x400) == 0 && !*(_WORD *)(a1 + 164)
    || (*(_DWORD *)(a1 + 160) & 0x30000000) != 0 )
  {
    if ( !(_DWORD)v3 )
    {
      NtfsAcquireResourceShared(v3, a1, 1u);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
      *(_DWORD *)(a1 + 4) |= 0x10000000u;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
      if ( *(_WORD *)a1 == 1794 )
        v4 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 96) + 64LL);
      else
        v4 = *(struct _ERESOURCE **)(a1 + 8);
      ExReleaseResourceLite(v4);
    }
    return 0;
  }
  else
  {
    v6 = (__int64)v36;
    v25 = v36;
    Bcb = 0LL;
    v18 = 0;
    v19 = 0;
    v7 = 0x10000000;
    v20 = 0x10000000;
    memset(v35, 0, 0x28uLL);
    v8 = NtfsInitializeTopLevelIrp((__int64)v35, 1, 1);
    NtfsInitializeLocalIrpContext(0LL, (__int64)v36);
    NtfsSetIrpContextVcb((__int64)v36, *(_QWORD *)(a1 + 88));
    KeEnterCriticalRegion();
    NtfsUpdateIrpContextWithTopLevel((__int64)v36, v8);
    NtfsAcquireResourceShared(v9, a1, 1u);
    v19 = 1;
    memset(v34, 0, 0x58uLL);
    v18 = 1;
    LODWORD(v17) = 0;
    if ( NtfsLookupInFileRecord((__int64)v36, a1, (_DWORD *)(a1 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, v17, (__int64)v34) )
    {
      v10 = (unsigned __int16 *)(v34[0] + *(unsigned __int16 *)(v34[0] + 20));
      v26 = *v10;
      v27 = v10[1];
      v28 = *((_DWORD *)v10 + 1);
      v11 = (unsigned int *)NtfsMapExistingEas((__int64)v36, a1, (__int64)&Bcb);
      v30 = v11;
      v6 = 0LL;
      v23 = 0;
      for ( i = v11; ; i = v11 )
      {
        if ( (unsigned int)v6 >= v29 || !*v11 || (unsigned int)v6 + *v11 > v29 )
          goto LABEL_20;
        v12 = *((unsigned __int8 *)v11 + 5);
        if ( v12 + (int)v6 + 8 > v29 )
          break;
        String2.Length = *((unsigned __int8 *)v11 + 5);
        String2.MaximumLength = v12;
        String2.Buffer = (PCHAR)(v11 + 2);
        if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
        {
          v7 = 0x20000000;
          v20 = 0x20000000;
LABEL_20:
          v6 = (__int64)v36;
          goto LABEL_22;
        }
        v13 = *v11;
        v6 = (unsigned int)(v13 + v6);
        v23 = v6;
        v11 = (unsigned int *)((char *)v11 + v13);
      }
      v20 = 0;
      v21 = 1;
      local_unwind_0();
    }
LABEL_22:
    v14 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsCleanupAttributeContext((__int64)v14, v34);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
    *(_DWORD *)(a1 + 4) |= v7;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
    if ( *(_WORD *)a1 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 96) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(a1 + 8);
    ExReleaseResourceLite(v15);
    NtfsCleanupIrpContext(v6, 0LL);
    KeLeaveCriticalRegion();
    return (v7 & 0x20000000) != 0;
  }
}
