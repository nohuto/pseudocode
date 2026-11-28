/*
 * XREFs of NtfsGetPurgeKernelEAState @ 0x1C00975E4
 * Callers:
 *     NtfsAcquireFileForModWrite @ 0x1C0001780 (NtfsAcquireFileForModWrite.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C00019B0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsCopyWriteA @ 0x1C0096970 (NtfsCopyWriteA.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0097420 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00A66A0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00FC1D8 (NtfsPerformOptimisticFlush.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0105740 (NtfsPrepareMdlWriteA.c)
 *     NtfsFileLevelTrim @ 0x1C0120A7C (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0001E64 (NtfsAcquireResourceShared.c)
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000E720 (NtfsInitializeLocalIrpContext.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0028D76 (_local_unwind_0.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapExistingEas @ 0x1C0096628 (NtfsMapExistingEas.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 */

bool __fastcall NtfsGetPurgeKernelEAState(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  struct _ERESOURCE *v4; // rcx
  int v6; // r15d
  ULONG_PTR v7; // rbx
  __int64 v8; // rcx
  unsigned __int16 *v9; // rcx
  unsigned int *v10; // rbx
  unsigned int v11; // r12d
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
  unsigned int v22; // [rsp+68h] [rbp-340h]
  __int64 v23; // [rsp+70h] [rbp-338h]
  _WORD *v24; // [rsp+78h] [rbp-330h]
  int v25; // [rsp+80h] [rbp-328h]
  unsigned __int16 v26; // [rsp+84h] [rbp-324h]
  int v27; // [rsp+88h] [rbp-320h]
  unsigned int v28; // [rsp+8Ch] [rbp-31Ch] BYREF
  unsigned int *v29; // [rsp+90h] [rbp-318h]
  unsigned int *v30; // [rsp+98h] [rbp-310h]
  __int64 *v31; // [rsp+A0h] [rbp-308h]
  STRING String2; // [rsp+A8h] [rbp-300h] BYREF
  _QWORD v33[12]; // [rsp+C0h] [rbp-2E8h] BYREF
  _BYTE v34[48]; // [rsp+120h] [rbp-288h] BYREF
  _WORD v35[280]; // [rsp+150h] [rbp-258h] BYREF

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
    v24 = v35;
    Bcb = 0LL;
    v17 = 0;
    v18 = 0;
    v6 = 0x10000000;
    v19 = 0x10000000;
    memset(v34, 0, 0x28uLL);
    v7 = NtfsInitializeTopLevelIrp((__int64)v34, 1, 1);
    NtfsInitializeLocalIrpContext(0LL, v35);
    NtfsSetIrpContextVcb((__int64)v35, *(_QWORD *)(a1 + 88));
    KeEnterCriticalRegion();
    NtfsUpdateIrpContextWithTopLevel((__int64)v35, v7);
    NtfsAcquireResourceShared(v8, a1, 1u);
    v18 = 1;
    memset(v33, 0, 0x58uLL);
    v17 = 1;
    if ( (unsigned __int8)NtfsLookupInFileRecord((unsigned int)v35, a1, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
    {
      v9 = (unsigned __int16 *)(v33[0] + *(unsigned __int16 *)(v33[0] + 20LL));
      v25 = *v9;
      v26 = v9[1];
      v27 = *((_DWORD *)v9 + 1);
      v10 = (unsigned int *)NtfsMapExistingEas((__int64)v35, a1, (__int64)&Bcb, (int)&v28);
      v29 = v10;
      v11 = 0;
      v22 = 0;
      v30 = v10;
      while ( v11 < v28 && *v10 && v11 + *v10 <= v28 )
      {
        v12 = *((unsigned __int8 *)v10 + 5);
        if ( v12 + v11 + 8 > v28 )
        {
          v19 = 0;
          v20 = 1;
          local_unwind_0();
        }
        else
        {
          String2.Length = *((unsigned __int8 *)v10 + 5);
          String2.MaximumLength = v12;
          String2.Buffer = (PCHAR)(v10 + 2);
          if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
          {
            v6 = 0x20000000;
            v19 = 0x20000000;
            break;
          }
        }
        v13 = *v10;
        v11 += v13;
        v22 = v11;
        v10 = (unsigned int *)((char *)v10 + v13);
        v30 = v10;
      }
    }
    v14 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsCleanupAttributeContext(v14, v33);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
    *(_DWORD *)(a1 + 4) |= v6;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
    if ( *(_WORD *)a1 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 96) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(a1 + 8);
    ExReleaseResourceLite(v15);
    NtfsCleanupIrpContext((__int64)v35, 0LL);
    KeLeaveCriticalRegion();
    return (v6 & 0x20000000) != 0;
  }
}
