/*
 * XREFs of NtfsZeroEndOfSectorNonCached @ 0x1C00015EC
 * Callers:
 *     NtfsZeroData @ 0x1C014AED8 (NtfsZeroData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C00020D0 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C0002250 (NtfsAcquireRange.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003DB0 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0004D30 (NtfsCreateMdlAndBuffer.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsLookupAllocation @ 0x1C0013A5C (NtfsLookupAllocation.c)
 *     NtfsWaitOnIo @ 0x1C00238F8 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0023F40 (NtfsSingleAsync.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

__int64 __fastcall NtfsZeroEndOfSectorNonCached(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rdi
  char v10; // r13
  int v11; // r15d
  __int64 result; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // cl
  __int64 v16; // r8
  int v17; // r9d
  __int64 v18; // rdx
  int v19; // edx
  int v20; // r8d
  __int64 v21; // rcx
  int v22; // edx
  int v23; // eax
  int v24; // ecx
  int v25; // [rsp+40h] [rbp-C8h]
  int v26; // [rsp+48h] [rbp-C0h]
  __int64 v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h]
  __int64 v29; // [rsp+70h] [rbp-98h] BYREF
  int v30; // [rsp+78h] [rbp-90h]
  int v31; // [rsp+80h] [rbp-88h] BYREF
  __int64 v32; // [rsp+88h] [rbp-80h]
  __int64 v33; // [rsp+90h] [rbp-78h]
  __int64 v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-60h]
  __int64 v37; // [rsp+B0h] [rbp-58h]
  __int64 v38; // [rsp+B8h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-48h]
  char v40[64]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v41; // [rsp+120h] [rbp+18h] BYREF

  v8 = *(_QWORD *)(a3 + 168);
  v9 = *(_QWORD *)(v8 + 88);
  v38 = v9;
  LODWORD(v41) = *(_DWORD *)(v9 + 356);
  v29 = 0LL;
  v37 = *(_QWORD *)(a2 + 8);
  v39 = v37;
  v27 = 0LL;
  v28 = 0LL;
  v10 = 0;
  v31 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v11 = *(_DWORD *)(a1 + 8) & 1;
  v30 = v11;
  if ( ((*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a3 + 432))
    && *(_QWORD *)(a3 + 16)
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 104))
    && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL) + 64LL)) )
  {
    NtfsAcquireRange(a1, a3, a4 & -*(_DWORD *)(v9 + 348), *(_DWORD *)(v9 + 348), (4 * v11) | 0x10, (__int64)&v31);
    v10 = v31;
  }
  result = NtfsLookupAllocation(a1, a3, a4 >> *(_BYTE *)(v9 + 480), &v35, v40);
  if ( (_BYTE)result )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    LOWORD(v14) = 2 - ((*(_DWORD *)(a3 + 496) & 8) != 0);
    NtfsCreateMdlAndBuffer(a1, v13, v14, 516LL, &v41, &v29, &v27);
    *(_QWORD *)(a2 + 8) = v29;
    v15 = *(_BYTE *)(v9 + 480);
    v16 = a4 & -*(_DWORD *)(v9 + 348);
    v17 = *(_DWORD *)(v9 + 356);
    v18 = -v17;
    v41 = v18 & (a4 + (v35 << v15) - v16);
    v36 = v18 & (a4 + (a4 >> v15 << v15) - v16);
    NtfsSingleAsync(a1, *(_QWORD *)(v9 + 216), v9, a3, v36, v41, v17, a2, 3, 0, 0);
    NtfsWaitOnIo(a1);
    NtfsNormalizeAndCleanupTransaction(a1, a2 + 48);
    v19 = *(_DWORD *)(a3 + 240);
    v20 = 128;
    if ( v19 != 128 || (*(_WORD *)(a3 + 444) & 0x4000) == 0 || *(_QWORD *)(a3 + 488) || *(_QWORD *)(a3 + 592) == -1LL )
    {
      v21 = a4 & -*(_DWORD *)(v9 + 356);
      v28 = v21;
      if ( !*(_QWORD *)(a3 + 488) )
      {
LABEL_7:
        *(_QWORD *)(a2 + 56) = 0LL;
        v22 = a4 % *(unsigned int *)(v9 + 356);
        memset((void *)(v27 + v22), 0, (unsigned int)(*(_DWORD *)(v9 + 356) - v22));
        if ( *(_QWORD *)(a3 + 488) )
        {
          v24 = *(_DWORD *)(a3 + 184);
          if ( v24 >= 0
            && *(_DWORD *)(a3 + 240) == 128
            && qword_1C0084278
            && ((v24 & 0x6000000) == 0
             || (v24 & 0x2000000) != 0 && *(_QWORD *)(a3 + 592) > v28
             || (v24 & 0x4000000) != 0 && *(_QWORD *)(a3 + 592) <= v28) )
          {
            _guard_dispatch_icall_fptr();
          }
        }
        LOBYTE(v26) = 0;
        LOBYTE(v25) = 4;
        NtfsSingleAsync(a1, *(_QWORD *)(v9 + 216), v9, a3, v36, v41, *(_DWORD *)(v9 + 356), a2, v25, v26, 0);
        NtfsWaitOnIo(a1);
        if ( !v11 )
          *(_DWORD *)(a1 + 8) &= ~1u;
        NtfsDeleteMdlAndBuffer(v9, v29, v27);
        result = v37;
        *(_QWORD *)(a2 + 8) = v37;
        goto LABEL_39;
      }
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 795062LL);
      NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 795062LL);
    }
    v23 = *(_DWORD *)(a3 + 184);
    if ( v23 >= 0
      && v19 == v20
      && qword_1C0084270
      && ((v23 & 0x6000000) == 0
       || (v23 & 0x2000000) != 0 && *(_QWORD *)(a3 + 592) > v21
       || (v23 & 0x4000000) != 0 && *(_QWORD *)(a3 + 592) <= v21) )
    {
      _guard_dispatch_icall_fptr();
    }
    goto LABEL_7;
  }
LABEL_39:
  if ( (v10 & 3) != 0 )
    return NtfsReleaseRangeInternal(&v31);
  return result;
}
