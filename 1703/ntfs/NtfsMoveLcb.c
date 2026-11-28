/*
 * XREFs of NtfsMoveLcb @ 0x1C010CC1C
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C010C644 (NtfsMoveLinkToNewDir.c)
 * Callees:
 *     NtfsUpdateCcbsForLcbMove @ 0x1C001D82C (NtfsUpdateCcbsForLcbMove.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00E8808 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsClearRecursiveLcb @ 0x1C00EEBEC (NtfsClearRecursiveLcb.c)
 *     NtfsUpcaseName @ 0x1C010D52C (NtfsUpcaseName.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C010D574 (NtfsAdjustDeletedLcbOnFlagChange.c)
 */

void __fastcall NtfsMoveLcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const void **a5,
        const void **a6,
        unsigned __int8 a7,
        int a8)
{
  char v8; // r12
  __int64 v12; // r13
  __int64 v13; // rbp
  int v14; // r9d
  __int16 v15; // ax
  void *v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // r15
  __int64 v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // rbx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // r8
  _QWORD *v25; // rcx
  _QWORD *v26; // rcx
  __int64 v27; // rax
  char *PoolWithTag; // r13
  char *v29; // rbx
  void *v30; // rcx
  char *v31; // rax

  v8 = a8;
  v12 = a1;
  if ( (_BYTE)a8 )
    NtfsClearRecursiveLcb(a1, a2, a3);
  v13 = *(unsigned __int16 *)a6;
  if ( *(unsigned __int16 *)(a2 + 106) < (unsigned int)v13 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 2 * v13 + 66, 0x7346744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 208), *(unsigned __int16 *)(a2 + 106) + 66LL);
    v29 = &PoolWithTag[v13 + 66];
    memmove(v29, *(const void **)(a2 + 72), *(unsigned __int16 *)(a2 + 66));
    v30 = *(void **)(a2 + 208);
    if ( v30 != (void *)(a2 + 160) )
      ExFreePoolWithTag(v30, 0);
    v31 = PoolWithTag + 66;
    *(_QWORD *)(a2 + 208) = PoolWithTag;
    v12 = a1;
    *(_QWORD *)(a2 + 112) = v31;
    *(_WORD *)(a2 + 66) = v13;
    *(_WORD *)(a2 + 106) = v13;
    *(_QWORD *)(a2 + 72) = v29;
  }
  v14 = *(unsigned __int16 *)a6;
  a8 = *(unsigned __int16 *)a5 + 2;
  NtfsReserveCcbNamesInLcb(v12, a2, &a8, v14);
  if ( !v8 )
  {
    NtfsAdjustDeletedLcbOnFlagChange(a2, a7);
    **(_QWORD **)(a2 + 208) = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
    *(_BYTE *)(*(_QWORD *)(a2 + 208) + 64LL) = *(_WORD *)a6 >> 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 208) + 65LL) = a7;
    v15 = *(_WORD *)a6;
    v16 = *(void **)(a2 + 112);
    *(_WORD *)(a2 + 64) = *(_WORD *)a6;
    *(_WORD *)(a2 + 104) = v15;
    memmove(v16, a6[1], *(unsigned __int16 *)a6);
    memmove(*(void **)(a2 + 72), a6[1], *(unsigned __int16 *)a6);
    NtfsUpcaseName(
      *(_QWORD *)(*(_QWORD *)(v12 + 64) + 848LL),
      *(unsigned int *)(*(_QWORD *)(v12 + 64) + 844LL),
      a2 + 64);
    NtfsUpdateCcbsForLcbMove(v12, a2, a5, a6);
    FsRtlAcquireHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL, *(_QWORD *)(a2 + 24) + 144LL, v17);
    v18 = (_QWORD *)(a2 + 8);
    v19 = *(_QWORD *)(a2 + 8);
    v20 = *(_QWORD **)(a2 + 16);
    if ( *(_QWORD *)(v19 + 8) != a2 + 8 || (_QWORD *)*v20 != v18 )
      __fastfail(3u);
    *v20 = v19;
    *(_QWORD *)(v19 + 8) = v20;
    FsRtlReleaseHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL, *(_QWORD *)(a2 + 24) + 144LL);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
    v21 = (_QWORD *)(a2 + 48);
    v22 = *(_QWORD *)(a2 + 48);
    v23 = *(_QWORD **)(a2 + 56);
    if ( *(_QWORD *)(v22 + 8) != a2 + 48 || (_QWORD *)*v23 != v21 )
      __fastfail(3u);
    *v23 = v22;
    *(_QWORD *)(v22 + 8) = v23;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
    FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144, v24);
    v25 = *(_QWORD **)(a3 + 608);
    if ( *v25 != a3 + 600 )
      __fastfail(3u);
    *(_QWORD *)(a2 + 16) = v25;
    *v18 = a3 + 600;
    *v25 = v18;
    *(_QWORD *)(a3 + 608) = v18;
    *(_QWORD *)(a2 + 24) = a3;
    FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 96) + 8LL));
    v26 = *(_QWORD **)(a4 + 48);
    if ( *v26 != a4 + 40 )
      __fastfail(3u);
    *(_QWORD *)(a2 + 56) = v26;
    *v21 = a4 + 40;
    *v26 = v21;
    *(_QWORD *)(a4 + 48) = v21;
    *(_QWORD *)(a2 + 40) = a4;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 96) + 8LL));
    if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x1800000) != 0 )
    {
      *(_DWORD *)(a4 + 4) |= 0x1000000u;
      v27 = *(_QWORD *)(v12 + 360);
      if ( v27 )
        _InterlockedOr((volatile signed __int32 *)(v27 + 16), 4u);
    }
    else
    {
      *(_DWORD *)(a4 + 4) &= ~0x1000000u;
    }
  }
}
