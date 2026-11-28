/*
 * XREFs of NtfsZeroEndOfSectorNonCached @ 0x1C001A07C
 * Callers:
 *     NtfsZeroData @ 0x1C010BD7C (NtfsZeroData.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsLookupAllocation @ 0x1C000FEA0 (NtfsLookupAllocation.c)
 *     NtfsWaitOnIo @ 0x1C001A8DC (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C001A924 (NtfsSingleAsync.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C001BCAC (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C001CD74 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsAcquireRange @ 0x1C001D000 (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C001D690 (NtfsReleaseRangeInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

char __fastcall NtfsZeroEndOfSectorNonCached(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rdi
  char v10; // r13
  int v11; // r15d
  char result; // al
  __int64 v13; // rdx
  char v14; // cl
  __int64 v15; // r8
  int v16; // r9d
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // edx
  __int64 v20; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+68h] [rbp-A0h] BYREF
  int v22; // [rsp+70h] [rbp-98h]
  __int64 v23; // [rsp+78h] [rbp-90h]
  int v24; // [rsp+80h] [rbp-88h] BYREF
  __int64 v25; // [rsp+88h] [rbp-80h]
  __int64 v26; // [rsp+90h] [rbp-78h]
  __int64 v27; // [rsp+98h] [rbp-70h]
  LONGLONG v28; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-60h]
  __int64 v30; // [rsp+B0h] [rbp-58h]
  __int64 v31; // [rsp+B8h] [rbp-50h]
  __int64 v32; // [rsp+C0h] [rbp-48h]
  __int64 v33[8]; // [rsp+C8h] [rbp-40h] BYREF
  LONGLONG v34; // [rsp+120h] [rbp+18h] BYREF

  v8 = *(_QWORD *)(a3 + 168);
  v9 = *(_QWORD *)(v8 + 88);
  v31 = v9;
  LODWORD(v34) = *(_DWORD *)(v9 + 356);
  v21 = 0LL;
  v30 = *(_QWORD *)(a2 + 8);
  v32 = v30;
  v20 = 0LL;
  v23 = 0LL;
  v10 = 0;
  v24 = 0;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v11 = *(_DWORD *)(a1 + 8) & 1;
  v22 = v11;
  if ( ((*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a3 + 432))
    && *(_QWORD *)(a3 + 16)
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 104))
    && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL) + 64LL)) )
  {
    NtfsAcquireRange(a1, a3, a4 & -*(_DWORD *)(v9 + 348), *(_DWORD *)(v9 + 348), (4 * v11) | 0x10, (__int64)&v24);
    v10 = v24;
  }
  result = NtfsLookupAllocation(a1, a3, a4 >> *(_BYTE *)(v9 + 480), &v28, v33);
  if ( result )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    NtfsCreateMdlAndBuffer(a1, v13, 2 - (unsigned int)((*(_BYTE *)(a3 + 496) & 8) != 0), 516LL, &v34, &v21, &v20);
    *(_QWORD *)(a2 + 8) = v21;
    v14 = *(_BYTE *)(v9 + 480);
    v15 = a4 & -*(_DWORD *)(v9 + 348);
    v16 = *(_DWORD *)(v9 + 356);
    v17 = -v16;
    v34 = v17 & (a4 + (v28 << v14) - v15);
    v29 = v17 & (a4 + (a4 >> v14 << v14) - v15);
    NtfsSingleAsync(
      a1,
      *(_QWORD *)(v9 + 216),
      v9,
      a3,
      -(char)v16 & (a4 + (a4 >> v14 << v14) - v15),
      v34,
      v16,
      a2,
      3,
      0,
      0);
    NtfsWaitOnIo(a1);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
    v18 = *(_DWORD *)(a3 + 240);
    if ( v18 == 128 && (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !*(_QWORD *)(a3 + 488) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 794897LL);
      NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 794897LL);
    }
    else if ( !*(_QWORD *)(a3 + 488) )
    {
LABEL_7:
      *(_QWORD *)(a2 + 56) = 0LL;
      v19 = a4 % *(unsigned int *)(v9 + 356);
      memset((void *)(v20 + v19), 0, (unsigned int)(*(_DWORD *)(v9 + 356) - v19));
      if ( *(_QWORD *)(a3 + 488) && *(int *)(a3 + 184) >= 0 && *(_DWORD *)(a3 + 240) == 128 && qword_1C007F258 )
        _guard_dispatch_icall_fptr();
      NtfsSingleAsync(a1, *(_QWORD *)(v9 + 216), v9, a3, v29, v34, *(_DWORD *)(v9 + 356), a2, 4, 0, 0);
      NtfsWaitOnIo(a1);
      if ( !v11 )
        *(_DWORD *)(a1 + 8) &= ~1u;
      NtfsDeleteMdlAndBuffer(v9, v21, v20);
      result = v30;
      *(_QWORD *)(a2 + 8) = v30;
      goto LABEL_28;
    }
    if ( *(int *)(a3 + 184) >= 0 && v18 == 128 && qword_1C007F250 )
    {
      v23 = a4 & -*(_DWORD *)(v9 + 356);
      _guard_dispatch_icall_fptr();
    }
    goto LABEL_7;
  }
LABEL_28:
  if ( (v10 & 3) != 0 )
    return NtfsReleaseRangeInternal(&v24);
  return result;
}
