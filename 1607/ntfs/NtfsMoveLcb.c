/*
 * XREFs of NtfsMoveLcb @ 0x1C00F07CC
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00F01F0 (NtfsMoveLinkToNewDir.c)
 * Callees:
 *     NtfsUpdateCcbsForLcbMove @ 0x1C0016240 (NtfsUpdateCcbsForLcbMove.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00F2BB8 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsUpcaseName @ 0x1C00F2CF8 (NtfsUpcaseName.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00F2D38 (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsClearRecursiveLcb @ 0x1C00F2D54 (NtfsClearRecursiveLcb.c)
 */

__int64 __fastcall NtfsMoveLcb(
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
  __int64 v14; // r9
  __int64 result; // rax
  __int16 v16; // ax
  void *v17; // rcx
  _QWORD *v18; // r15
  __int64 v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // rbx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  _QWORD *v25; // rcx
  char *PoolWithTag; // r13
  char *v27; // rbx
  void *v28; // rcx
  char *v29; // rax

  v8 = a8;
  v12 = a1;
  if ( (_BYTE)a8 )
    NtfsClearRecursiveLcb();
  v13 = *(unsigned __int16 *)a6;
  if ( *(unsigned __int16 *)(a2 + 106) < (unsigned int)v13 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 2 * v13 + 66, 0x7346744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 208), *(unsigned __int16 *)(a2 + 106) + 66LL);
    v27 = &PoolWithTag[v13 + 66];
    memmove(v27, *(const void **)(a2 + 72), *(unsigned __int16 *)(a2 + 66));
    v28 = *(void **)(a2 + 208);
    if ( v28 != (void *)(a2 + 160) )
      ExFreePoolWithTag(v28, 0);
    v29 = PoolWithTag + 66;
    *(_QWORD *)(a2 + 208) = PoolWithTag;
    v12 = a1;
    *(_QWORD *)(a2 + 112) = v29;
    *(_WORD *)(a2 + 66) = v13;
    *(_WORD *)(a2 + 106) = v13;
    *(_QWORD *)(a2 + 72) = v27;
  }
  v14 = *(unsigned __int16 *)a6;
  a8 = *(unsigned __int16 *)a5 + 2;
  result = NtfsReserveCcbNamesInLcb(v12, a2, &a8, v14);
  if ( !v8 )
  {
    NtfsAdjustDeletedLcbOnFlagChange(a2, a7);
    **(_QWORD **)(a2 + 208) = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
    *(_BYTE *)(*(_QWORD *)(a2 + 208) + 64LL) = *(_WORD *)a6 >> 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 208) + 65LL) = a7;
    v16 = *(_WORD *)a6;
    v17 = *(void **)(a2 + 112);
    *(_WORD *)(a2 + 64) = *(_WORD *)a6;
    *(_WORD *)(a2 + 104) = v16;
    memmove(v17, a6[1], *(unsigned __int16 *)a6);
    memmove(*(void **)(a2 + 72), a6[1], *(unsigned __int16 *)a6);
    NtfsUpcaseName(
      *(_QWORD *)(*(_QWORD *)(v12 + 64) + 800LL),
      *(unsigned int *)(*(_QWORD *)(v12 + 64) + 796LL),
      a2 + 64);
    NtfsUpdateCcbsForLcbMove(v12, a2, a5, a6);
    FsRtlAcquireHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL, *(_QWORD *)(a2 + 24) + 144LL);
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
    FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
    v24 = *(_QWORD **)(a3 + 608);
    if ( *v24 != a3 + 600 )
      __fastfail(3u);
    *(_QWORD *)(a2 + 16) = v24;
    *v18 = a3 + 600;
    *v24 = v18;
    *(_QWORD *)(a3 + 608) = v18;
    *(_QWORD *)(a2 + 24) = a3;
    FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 96) + 8LL));
    v25 = *(_QWORD **)(a4 + 48);
    if ( *v25 != a4 + 40 )
      __fastfail(3u);
    *(_QWORD *)(a2 + 56) = v25;
    *v21 = a4 + 40;
    *v25 = v21;
    *(_QWORD *)(a4 + 48) = v21;
    *(_QWORD *)(a2 + 40) = a4;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 96) + 8LL));
    result = *(_QWORD *)(a3 + 168);
    if ( (*(_DWORD *)(result + 4) & 0x1800000) != 0 )
    {
      *(_DWORD *)(a4 + 4) |= 0x1000000u;
      result = *(_QWORD *)(v12 + 360);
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
