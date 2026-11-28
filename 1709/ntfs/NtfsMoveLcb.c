/*
 * XREFs of NtfsMoveLcb @ 0x1C00AA27C
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00A9C98 (NtfsMoveLinkToNewDir.c)
 * Callees:
 *     NtfsUpdateCcbsForLcbMove @ 0x1C0002D28 (NtfsUpdateCcbsForLcbMove.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsUpcaseName @ 0x1C00ABF2C (NtfsUpcaseName.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00ABF74 (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsClearRecursiveLcb @ 0x1C00AC260 (NtfsClearRecursiveLcb.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00FD154 (NtfsReserveCcbNamesInLcb.c)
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
  _QWORD *v18; // r14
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
  if ( *(unsigned __int16 *)(a2 + 114) < (unsigned int)v13 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 2 * v13 + 66, 0x7346744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 216), *(unsigned __int16 *)(a2 + 114) + 66LL);
    v27 = &PoolWithTag[v13 + 66];
    memmove(v27, *(const void **)(a2 + 80), *(unsigned __int16 *)(a2 + 74));
    v28 = *(void **)(a2 + 216);
    if ( v28 != (void *)(a2 + 168) )
      ExFreePoolWithTag(v28, 0);
    v29 = PoolWithTag + 66;
    *(_QWORD *)(a2 + 216) = PoolWithTag;
    v12 = a1;
    *(_QWORD *)(a2 + 120) = v29;
    *(_WORD *)(a2 + 74) = v13;
    *(_WORD *)(a2 + 114) = v13;
    *(_QWORD *)(a2 + 80) = v27;
  }
  v14 = *(unsigned __int16 *)a6;
  a8 = *(unsigned __int16 *)a5 + 2;
  result = NtfsReserveCcbNamesInLcb(v12, a2, &a8, v14);
  if ( !v8 )
  {
    NtfsAdjustDeletedLcbOnFlagChange(a2, a7);
    **(_QWORD **)(a2 + 216) = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
    *(_BYTE *)(*(_QWORD *)(a2 + 216) + 64LL) = *(_WORD *)a6 >> 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 216) + 65LL) = a7;
    v16 = *(_WORD *)a6;
    v17 = *(void **)(a2 + 120);
    *(_WORD *)(a2 + 72) = *(_WORD *)a6;
    *(_WORD *)(a2 + 112) = v16;
    memmove(v17, a6[1], *(unsigned __int16 *)a6);
    memmove(*(void **)(a2 + 80), a6[1], *(unsigned __int16 *)a6);
    NtfsUpcaseName(
      *(_QWORD *)(*(_QWORD *)(v12 + 64) + 848LL),
      *(unsigned int *)(*(_QWORD *)(v12 + 64) + 844LL),
      a2 + 72);
    NtfsUpdateCcbsForLcbMove(v12, a2, a5, a6);
    FsRtlAcquireHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL, *(_QWORD *)(a2 + 24) + 144LL);
    v18 = (_QWORD *)(a2 + 8);
    v19 = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(v19 + 8) != a2 + 8 || (v20 = *(_QWORD **)(a2 + 16), (_QWORD *)*v20 != v18) )
      __fastfail(3u);
    *v20 = v19;
    *(_QWORD *)(v19 + 8) = v20;
    FsRtlReleaseHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL, *(_QWORD *)(a2 + 24) + 144LL);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 96LL) + 8LL));
    v21 = (_QWORD *)(a2 + 56);
    v22 = *(_QWORD *)(a2 + 56);
    if ( *(_QWORD *)(v22 + 8) != a2 + 56 || (v23 = *(_QWORD **)(a2 + 64), (_QWORD *)*v23 != v21) )
      __fastfail(3u);
    *v23 = v22;
    *(_QWORD *)(v22 + 8) = v23;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 96LL) + 8LL));
    FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
    v24 = *(_QWORD **)(a3 + 616);
    if ( *v24 != a3 + 608 )
      __fastfail(3u);
    *(_QWORD *)(a2 + 16) = v24;
    *v18 = a3 + 608;
    *v24 = v18;
    *(_QWORD *)(a3 + 616) = v18;
    *(_QWORD *)(a2 + 24) = a3;
    FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 96) + 8LL));
    v25 = *(_QWORD **)(a4 + 48);
    if ( *v25 != a4 + 40 )
      __fastfail(3u);
    *(_QWORD *)(a2 + 64) = v25;
    *v21 = a4 + 40;
    *v25 = v21;
    *(_QWORD *)(a4 + 48) = v21;
    *(_QWORD *)(a2 + 48) = a4;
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
