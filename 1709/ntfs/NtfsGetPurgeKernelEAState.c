/*
 * XREFs of NtfsGetPurgeKernelEAState @ 0x1C0111FD4
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C0007B80 (NtfsAcquireFileForCcFlush.c)
 *     NtfsAcquireFileForModWrite @ 0x1C000E880 (NtfsAcquireFileForModWrite.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00AF1A4 (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00CEF40 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCopyWriteA @ 0x1C00CFC90 (NtfsCopyWriteA.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0111DB0 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsPrepareMdlWriteA @ 0x1C014D0B0 (NtfsPrepareMdlWriteA.c)
 *     NtfsFileLevelTrim @ 0x1C0159024 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireResourceShared @ 0x1C0017F38 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002E9FF (_local_unwind_0.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsMapExistingEas @ 0x1C00B3440 (NtfsMapExistingEas.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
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
  char v17; // [rsp+50h] [rbp-358h]
  char v18; // [rsp+51h] [rbp-357h]
  int v19; // [rsp+54h] [rbp-354h]
  char v20; // [rsp+58h] [rbp-350h]
  PVOID Bcb; // [rsp+60h] [rbp-348h] BYREF
  int v22; // [rsp+68h] [rbp-340h]
  __int64 v23; // [rsp+70h] [rbp-338h]
  _BYTE *v24; // [rsp+78h] [rbp-330h]
  int v25; // [rsp+80h] [rbp-328h]
  unsigned __int16 v26; // [rsp+84h] [rbp-324h]
  int v27; // [rsp+88h] [rbp-320h]
  unsigned int v28; // [rsp+8Ch] [rbp-31Ch] BYREF
  unsigned int *v29; // [rsp+90h] [rbp-318h]
  unsigned int *i; // [rsp+98h] [rbp-310h]
  __int64 *v31; // [rsp+A0h] [rbp-308h]
  STRING String2; // [rsp+A8h] [rbp-300h] BYREF
  _QWORD v33[12]; // [rsp+C0h] [rbp-2E8h] BYREF
  _BYTE v34[48]; // [rsp+120h] [rbp-288h] BYREF
  _BYTE v35[560]; // [rsp+150h] [rbp-258h] BYREF

  v31 = &v16;
  v23 = a1;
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
    v6 = (__int64)v35;
    v24 = v35;
    Bcb = 0LL;
    v17 = 0;
    v18 = 0;
    v7 = 0x10000000;
    v19 = 0x10000000;
    memset(v34, 0, 0x28uLL);
    v8 = NtfsInitializeTopLevelIrp((__int64)v34, 1, 1);
    NtfsInitializeLocalIrpContext(0LL, (__int64)v35);
    NtfsSetIrpContextVcb((__int64)v35, *(_QWORD *)(a1 + 88));
    KeEnterCriticalRegion();
    NtfsUpdateIrpContextWithTopLevel((__int64)v35, v8);
    NtfsAcquireResourceShared(v9, a1, 1u);
    v18 = 1;
    memset(v33, 0, 0x58uLL);
    v17 = 1;
    if ( NtfsLookupInFileRecord((__int64)v35, a1, (_DWORD *)(a1 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
    {
      v10 = (unsigned __int16 *)(v33[0] + *(unsigned __int16 *)(v33[0] + 20LL));
      v25 = *v10;
      v26 = v10[1];
      v27 = *((_DWORD *)v10 + 1);
      v11 = (unsigned int *)NtfsMapExistingEas((__int64)v35, a1, (__int64)&Bcb, (int)&v28);
      v29 = v11;
      v6 = 0LL;
      v22 = 0;
      for ( i = v11; ; i = v11 )
      {
        if ( (unsigned int)v6 >= v28 || !*v11 || (unsigned int)v6 + *v11 > v28 )
          goto LABEL_20;
        v12 = *((unsigned __int8 *)v11 + 5);
        if ( v12 + (int)v6 + 8 > v28 )
          break;
        String2.Length = *((unsigned __int8 *)v11 + 5);
        String2.MaximumLength = v12;
        String2.Buffer = (PCHAR)(v11 + 2);
        if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
        {
          v7 = 0x20000000;
          v19 = 0x20000000;
LABEL_20:
          v6 = (__int64)v35;
          goto LABEL_22;
        }
        v13 = *v11;
        v6 = (unsigned int)(v13 + v6);
        v22 = v6;
        v11 = (unsigned int *)((char *)v11 + v13);
      }
      v19 = 0;
      v20 = 1;
      local_unwind_0();
    }
LABEL_22:
    v14 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsCleanupAttributeContext((__int64)v14, v33);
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
