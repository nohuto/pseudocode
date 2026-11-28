/*
 * XREFs of NtfsZeroEndOfSectorNonCached @ 0x1C0001870
 * Callers:
 *     NtfsZeroData @ 0x1C0113F74 (NtfsZeroData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003E3C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0004E84 (NtfsCreateMdlAndBuffer.c)
 *     NtfsLookupAllocation @ 0x1C0009348 (NtfsLookupAllocation.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSingleAsync @ 0x1C001A344 (NtfsSingleAsync.c)
 *     NtfsAcquireRange @ 0x1C001F26C (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C001F7CC (NtfsReleaseRangeInternal.c)
 *     NtfsWaitOnIo @ 0x1C0020488 (NtfsWaitOnIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

__int64 __fastcall NtfsZeroEndOfSectorNonCached(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rsi
  char v10; // r13
  int v11; // r15d
  __int64 result; // rax
  __int64 v13; // rdx
  char v14; // cl
  __int64 v15; // r8
  int v16; // r9d
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // edx
  int v20; // [rsp+40h] [rbp-C8h]
  int v21; // [rsp+48h] [rbp-C0h]
  __int64 v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  int v24; // [rsp+70h] [rbp-98h]
  __int64 v25; // [rsp+78h] [rbp-90h]
  int v26; // [rsp+80h] [rbp-88h] BYREF
  __int64 v27; // [rsp+88h] [rbp-80h]
  __int64 v28; // [rsp+90h] [rbp-78h]
  __int64 v29; // [rsp+98h] [rbp-70h]
  __int64 v30; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-60h]
  __int64 v32; // [rsp+B0h] [rbp-58h]
  __int64 v33; // [rsp+B8h] [rbp-50h]
  __int64 v34; // [rsp+C0h] [rbp-48h]
  char v35[64]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v36; // [rsp+120h] [rbp+18h] BYREF

  v8 = *(_QWORD *)(a3 + 168);
  v9 = *(_QWORD *)(v8 + 88);
  v33 = v9;
  LODWORD(v36) = *(_DWORD *)(v9 + 356);
  v23 = 0LL;
  v32 = *(_QWORD *)(a2 + 8);
  v34 = v32;
  v22 = 0LL;
  v25 = 0LL;
  v10 = 0;
  v26 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v11 = *(_DWORD *)(a1 + 8) & 1;
  v24 = v11;
  if ( ((*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a3 + 432))
    && *(_QWORD *)(a3 + 16)
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 104))
    && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL) + 64LL)) )
  {
    NtfsAcquireRange(
      a1,
      a3,
      a4 & -*(_DWORD *)(v9 + 348),
      *(_DWORD *)(v9 + 348),
      (v11 != 0 ? 4 : 0) | 0x10,
      (__int64)&v26);
    v10 = v26;
  }
  result = NtfsLookupAllocation(a1, a3, a4 >> *(_BYTE *)(v9 + 480), &v30, v35);
  if ( (_BYTE)result )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    NtfsCreateMdlAndBuffer(a1, v13, 2 - (unsigned int)((*(_BYTE *)(a3 + 496) & 8) != 0), 516LL, &v36, &v23, &v22);
    *(_QWORD *)(a2 + 8) = v23;
    v14 = *(_BYTE *)(v9 + 480);
    v15 = a4 & -*(_DWORD *)(v9 + 348);
    v16 = *(_DWORD *)(v9 + 356);
    v17 = -v16;
    v36 = v17 & (a4 + (v30 << v14) - v15);
    v31 = v17 & (a4 + (a4 >> v14 << v14) - v15);
    NtfsSingleAsync(a1, *(_QWORD *)(v9 + 216), v9, a3, v31, v36, v16, a2, 3, 0, 0);
    NtfsWaitOnIo(a1);
    NtfsNormalizeAndCleanupTransaction(a1, a2 + 48);
    v18 = *(_DWORD *)(a3 + 240);
    if ( v18 == 128 && (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !*(_QWORD *)(a3 + 488) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 794924LL);
      NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 794924LL);
    }
    else if ( !*(_QWORD *)(a3 + 488) )
    {
LABEL_7:
      *(_QWORD *)(a2 + 56) = 0LL;
      v19 = a4 % *(unsigned int *)(v9 + 356);
      memset((void *)(v22 + v19), 0, (unsigned int)(*(_DWORD *)(v9 + 356) - v19));
      if ( *(_QWORD *)(a3 + 488) && *(int *)(a3 + 184) >= 0 && *(_DWORD *)(a3 + 240) == 128 && qword_1C0078EF8 )
        _guard_dispatch_icall_fptr();
      LOBYTE(v21) = 0;
      LOBYTE(v20) = 4;
      NtfsSingleAsync(a1, *(_QWORD *)(v9 + 216), v9, a3, v31, v36, *(_DWORD *)(v9 + 356), a2, v20, v21, 0);
      NtfsWaitOnIo(a1);
      if ( !v11 )
        *(_DWORD *)(a1 + 8) &= ~1u;
      NtfsDeleteMdlAndBuffer(v9, v23, v22);
      result = v32;
      *(_QWORD *)(a2 + 8) = v32;
      goto LABEL_28;
    }
    if ( *(int *)(a3 + 184) >= 0 && v18 == 128 && qword_1C0078EF0 )
    {
      v25 = a4 & -*(_DWORD *)(v9 + 356);
      _guard_dispatch_icall_fptr();
    }
    goto LABEL_7;
  }
LABEL_28:
  if ( (v10 & 3) != 0 )
    return NtfsReleaseRangeInternal(&v26);
  return result;
}
