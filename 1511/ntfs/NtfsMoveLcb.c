/*
 * XREFs of NtfsMoveLcb @ 0x1C00F0B3C
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00F0568 (NtfsMoveLinkToNewDir.c)
 * Callees:
 *     NtfsUpdateCcbsForLcbMove @ 0x1C0017478 (NtfsUpdateCcbsForLcbMove.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00F1724 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsUpcaseName @ 0x1C00F185C (NtfsUpcaseName.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00F189C (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsClearRecursiveLcb @ 0x1C00F18B8 (NtfsClearRecursiveLcb.c)
 */

__int64 __fastcall NtfsMoveLcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const void **a5,
        const void **a6,
        unsigned __int8 a7,
        char a8)
{
  __int64 v11; // r15
  const void **v12; // r12
  __int64 v13; // r14
  __int64 v14; // r9
  __int64 result; // rax
  unsigned __int8 v16; // bl
  __int16 v17; // ax
  void *v18; // rcx
  _QWORD *v19; // r14
  __int64 v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rbx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  _QWORD *v26; // rcx
  char *PoolWithTag; // r15
  char *v28; // rbx
  void *v29; // rcx
  char *v30; // rax

  v11 = a1;
  if ( a8 )
    NtfsClearRecursiveLcb();
  v12 = a6;
  v13 = *(unsigned __int16 *)a6;
  if ( *(unsigned __int16 *)(a2 + 106) < (unsigned int)v13 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 2 * v13 + 66, 0x7346744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 208), *(unsigned __int16 *)(a2 + 106) + 66LL);
    v28 = &PoolWithTag[v13 + 66];
    memmove(v28, *(const void **)(a2 + 72), *(unsigned __int16 *)(a2 + 66));
    v29 = *(void **)(a2 + 208);
    if ( v29 != (void *)(a2 + 160) )
      ExFreePoolWithTag(v29, 0);
    v30 = PoolWithTag + 66;
    *(_QWORD *)(a2 + 208) = PoolWithTag;
    v11 = a1;
    *(_QWORD *)(a2 + 112) = v30;
    *(_WORD *)(a2 + 66) = v13;
    *(_WORD *)(a2 + 106) = v13;
    *(_QWORD *)(a2 + 72) = v28;
  }
  v14 = *(unsigned __int16 *)v12;
  LODWORD(a6) = *(unsigned __int16 *)a5 + 2;
  result = NtfsReserveCcbNamesInLcb(v11, a2, &a6, v14);
  if ( !a8 )
  {
    v16 = a7;
    NtfsAdjustDeletedLcbOnFlagChange(a2, a7);
    **(_QWORD **)(a2 + 208) = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
    *(_BYTE *)(*(_QWORD *)(a2 + 208) + 64LL) = *(_WORD *)v12 >> 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 208) + 65LL) = v16;
    v17 = *(_WORD *)v12;
    v18 = *(void **)(a2 + 112);
    *(_WORD *)(a2 + 64) = *(_WORD *)v12;
    *(_WORD *)(a2 + 104) = v17;
    memmove(v18, v12[1], *(unsigned __int16 *)v12);
    memmove(*(void **)(a2 + 72), v12[1], *(unsigned __int16 *)v12);
    NtfsUpcaseName(
      *(_QWORD *)(*(_QWORD *)(v11 + 64) + 792LL),
      *(unsigned int *)(*(_QWORD *)(v11 + 64) + 788LL),
      a2 + 64);
    NtfsUpdateCcbsForLcbMove(v11, a2, a5, v12);
    FsRtlAcquireHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 24) + 144LL));
    v19 = (_QWORD *)(a2 + 8);
    v20 = *(_QWORD *)(a2 + 8);
    v21 = *(_QWORD **)(a2 + 16);
    if ( *(_QWORD *)(v20 + 8) != a2 + 8 || (_QWORD *)*v21 != v19 )
      __fastfail(3u);
    *v21 = v20;
    *(_QWORD *)(v20 + 8) = v21;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 24) + 144LL));
    FsRtlReleaseHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
    v22 = (_QWORD *)(a2 + 48);
    v23 = *(_QWORD *)(a2 + 48);
    v24 = *(_QWORD **)(a2 + 56);
    if ( *(_QWORD *)(v23 + 8) != a2 + 48 || (_QWORD *)*v24 != v22 )
      __fastfail(3u);
    *v24 = v23;
    *(_QWORD *)(v23 + 8) = v24;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
    FsRtlAcquireHeaderMutex(a3 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 144));
    v25 = *(_QWORD **)(a3 + 608);
    *v19 = a3 + 600;
    *(_QWORD *)(a2 + 16) = v25;
    if ( *v25 != a3 + 600 )
      __fastfail(3u);
    *v25 = v19;
    *(_QWORD *)(a3 + 608) = v19;
    *(_QWORD *)(a2 + 24) = a3;
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 144));
    FsRtlReleaseHeaderMutex(a3 + 104);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 96) + 8LL));
    v26 = *(_QWORD **)(a4 + 48);
    *v22 = a4 + 40;
    *(_QWORD *)(a2 + 56) = v26;
    if ( *v26 != a4 + 40 )
      __fastfail(3u);
    *v26 = v22;
    *(_QWORD *)(a4 + 48) = v22;
    *(_QWORD *)(a2 + 40) = a4;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 96) + 8LL));
    result = *(_QWORD *)(a3 + 168);
    if ( (*(_DWORD *)(result + 4) & 0x1800000) != 0 )
    {
      *(_DWORD *)(a4 + 4) |= 0x1000000u;
      result = *(_QWORD *)(v11 + 360);
      if ( result )
        _InterlockedOr((volatile signed __int32 *)(result + 16), 4u);
    }
    else
    {
      *(_DWORD *)(a4 + 4) &= ~0x1000000u;
    }
  }
  return result;
}
