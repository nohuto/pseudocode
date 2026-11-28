/*
 * XREFs of NtfsGetPurgeKernelEAState @ 0x1C0104DF8
 * Callers:
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsAcquireFileForModWrite @ 0x1C0018CA0 (NtfsAcquireFileForModWrite.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C0018EA0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00AA760 (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B01F0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCopyWriteA @ 0x1C01030D0 (NtfsCopyWriteA.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0104BC0 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsPrepareMdlWriteA @ 0x1C01155B0 (NtfsPrepareMdlWriteA.c)
 *     NtfsFileLevelTrim @ 0x1C01399E8 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B114 (NtfsInitializeLocalIrpContext.c)
 *     NtfsAcquireResourceShared @ 0x1C00193B8 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002A128 (_local_unwind_0.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapExistingEas @ 0x1C00D5188 (NtfsMapExistingEas.c)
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
  __int64 v16; // r8
  __int64 v17; // [rsp+0h] [rbp-3A8h] BYREF
  size_t v18; // [rsp+40h] [rbp-368h]
  char v19; // [rsp+50h] [rbp-358h]
  char v20; // [rsp+51h] [rbp-357h]
  int v21; // [rsp+54h] [rbp-354h]
  char v22; // [rsp+58h] [rbp-350h]
  PVOID Bcb; // [rsp+60h] [rbp-348h] BYREF
  int v24; // [rsp+68h] [rbp-340h]
  __int64 v25; // [rsp+70h] [rbp-338h]
  _WORD *v26; // [rsp+78h] [rbp-330h]
  int v27; // [rsp+80h] [rbp-328h]
  unsigned __int16 v28; // [rsp+84h] [rbp-324h]
  int v29; // [rsp+88h] [rbp-320h]
  unsigned int v30; // [rsp+8Ch] [rbp-31Ch] BYREF
  unsigned int *v31; // [rsp+90h] [rbp-318h]
  unsigned int *i; // [rsp+98h] [rbp-310h]
  __int64 *v33; // [rsp+A0h] [rbp-308h]
  STRING String2; // [rsp+A8h] [rbp-300h] BYREF
  _QWORD v35[12]; // [rsp+C0h] [rbp-2E8h] BYREF
  _BYTE v36[48]; // [rsp+120h] [rbp-288h] BYREF
  _WORD v37[280]; // [rsp+150h] [rbp-258h] BYREF

  v33 = &v17;
  v25 = a1;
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
    v6 = (__int64)v37;
    v26 = v37;
    Bcb = 0LL;
    v19 = 0;
    v20 = 0;
    v7 = 0x10000000;
    v21 = 0x10000000;
    memset(v36, 0, 0x28uLL);
    v8 = NtfsInitializeTopLevelIrp((__int64)v36, 1, 1);
    NtfsInitializeLocalIrpContext(0LL, v37);
    NtfsSetIrpContextVcb((__int64)v37, *(_QWORD *)(a1 + 88));
    KeEnterCriticalRegion();
    NtfsUpdateIrpContextWithTopLevel((__int64)v37, v8);
    NtfsAcquireResourceShared(v9, a1, 1u);
    v20 = 1;
    memset(v35, 0, 0x58uLL);
    v19 = 1;
    LODWORD(v18) = 0;
    if ( NtfsLookupInFileRecord((__int64)v37, a1, (_DWORD *)(a1 + 8), 208, 0LL, 0LL, 0, 0LL, v18, (__int64)v35) )
    {
      v10 = (unsigned __int16 *)(v35[0] + *(unsigned __int16 *)(v35[0] + 20LL));
      v27 = *v10;
      v28 = v10[1];
      v29 = *((_DWORD *)v10 + 1);
      v11 = (unsigned int *)NtfsMapExistingEas((__int64)v37, a1, (__int64)&Bcb, (int)&v30);
      v31 = v11;
      v6 = 0LL;
      v24 = 0;
      for ( i = v11; ; i = v11 )
      {
        if ( (unsigned int)v6 >= v30 || !*v11 || (unsigned int)v6 + *v11 > v30 )
          goto LABEL_20;
        v12 = *((unsigned __int8 *)v11 + 5);
        if ( v12 + (int)v6 + 8 > v30 )
          break;
        String2.Length = *((unsigned __int8 *)v11 + 5);
        String2.MaximumLength = v12;
        String2.Buffer = (PCHAR)(v11 + 2);
        if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
        {
          v7 = 0x20000000;
          v21 = 0x20000000;
LABEL_20:
          v6 = (__int64)v37;
          goto LABEL_22;
        }
        v13 = *v11;
        v6 = (unsigned int)(v13 + v6);
        v24 = v6;
        v11 = (unsigned int *)((char *)v11 + v13);
      }
      v21 = 0;
      v22 = 1;
      local_unwind_0();
    }
LABEL_22:
    v14 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsCleanupAttributeContext((__int64)v14, v35);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
    *(_DWORD *)(a1 + 4) |= v7;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
    if ( *(_WORD *)a1 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 96) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(a1 + 8);
    ExReleaseResourceLite(v15);
    NtfsCleanupIrpContext(v6, 0LL, v16);
    KeLeaveCriticalRegion();
    return (v7 & 0x20000000) != 0;
  }
}
