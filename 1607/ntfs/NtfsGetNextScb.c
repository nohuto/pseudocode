/*
 * XREFs of NtfsGetNextScb @ 0x1C00F2EAC
 * Callers:
 *     NtfsClearRecursiveLcb @ 0x1C00F2D54 (NtfsClearRecursiveLcb.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C014B380 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsCheckIfScbChild @ 0x1C018DF4C (NtfsCheckIfScbChild.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01E9AF0 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     NtfsGetNextParentLcb @ 0x1C0005138 (NtfsGetNextParentLcb.c)
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsGetNextChildLcb @ 0x1C0016398 (NtfsGetNextChildLcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0016778 (NtfsAcquireResourceExclusive.c)
 *     NtfsNavigateDownLcb @ 0x1C014B2F0 (NtfsNavigateDownLcb.c)
 */

_QWORD *__fastcall NtfsGetNextScb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _QWORD *v4; // rbx
  __int64 *v5; // r14
  __int64 v6; // r10
  _QWORD *v10; // rdi
  __int64 NextChildLcb; // rax
  __int64 v12; // rdx
  __int64 v14; // rbx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *NextChildScb; // rdi
  struct _ERESOURCE *v22; // rcx
  _QWORD *i; // rax
  __int64 v24; // rcx
  _QWORD *v25; // rdi
  struct _ERESOURCE *v26; // rcx
  _QWORD *NextParentLcb; // rdi
  __int64 v28; // rsi
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rsi
  _QWORD *v33; // rax
  _QWORD *v34; // rdi
  __int64 v35; // rcx
  _QWORD *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  struct _ERESOURCE *v39; // rcx

  v4 = 0LL;
  v5 = (__int64 *)(a2 + 168);
  v6 = *(_QWORD *)(a2 + 168);
  v10 = 0LL;
  if ( (*(_DWORD *)(v6 + 4) & 1) == 0 )
  {
    while ( 1 )
    {
      NextChildLcb = NtfsGetNextChildLcb((unsigned __int16 *)a2, (__int64)v10);
      v10 = (_QWORD *)NextChildLcb;
      if ( !NextChildLcb )
        break;
      LOBYTE(v12) = a4;
      if ( (unsigned int)NtfsNavigateDownLcb(NextChildLcb, v12) )
      {
        v14 = v10[5];
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v14 + 96) + 8LL));
        v15 = v10 + 6;
        v16 = v10[6];
        v17 = (_QWORD *)v10[7];
        if ( *(_QWORD **)(v16 + 8) != v10 + 6 || (_QWORD *)*v17 != v15 )
          __fastfail(3u);
        *v17 = v16;
        *(_QWORD *)(v16 + 8) = v17;
        v18 = (_QWORD *)(v14 + 40);
        v19 = *(_QWORD *)(v14 + 40);
        if ( *(_QWORD *)(v19 + 8) != v14 + 40 )
          __fastfail(3u);
        v10[7] = v18;
        *v15 = v19;
        *(_QWORD *)(v19 + 8) = v15;
        *v18 = v15;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v14 + 96) + 8LL));
        NtfsAcquireResourceExclusive(v20, v14, 1u);
        NextChildScb = NtfsGetNextChildScb(v14, 0LL, 0);
        if ( *(_WORD *)v14 == 1794 )
          v22 = (struct _ERESOURCE *)(*(_QWORD *)(v14 + 96) + 64LL);
        else
          v22 = *(struct _ERESOURCE **)(v14 + 8);
        ExReleaseResourceLite(v22);
        return NextChildScb;
      }
    }
  }
  if ( a2 != a3 )
  {
    NtfsAcquireResourceExclusive(a1, v6, 1u);
    for ( i = NtfsGetNextChildScb(*v5, a2, 0); ; i = NtfsGetNextChildScb(*(_QWORD *)(v28 + 168), v28, 0) )
    {
      v25 = i;
      v26 = *(_WORD *)v24 == 1794
          ? (struct _ERESOURCE *)(*(_QWORD *)(v24 + 96) + 64LL)
          : *(struct _ERESOURCE **)(v24 + 8);
      ExReleaseResourceLite(v26);
      if ( v25 )
        break;
      NextParentLcb = (_QWORD *)NtfsGetNextParentLcb(*v5, 0LL);
      v28 = NextParentLcb[3];
      while ( 1 )
      {
        v29 = NtfsGetNextChildLcb((unsigned __int16 *)v28, (__int64)NextParentLcb);
        NextParentLcb = (_QWORD *)v29;
        if ( !v29 )
          break;
        if ( *(_QWORD *)(*(_QWORD *)(v29 + 40) + 56LL) != *(_QWORD *)(v29 + 40) + 56LL )
        {
          LOBYTE(v30) = a4;
          if ( (unsigned int)NtfsNavigateDownLcb(v29, v30) )
          {
            v32 = NextParentLcb[5];
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v32 + 96) + 8LL));
            v33 = (_QWORD *)NextParentLcb[7];
            v34 = NextParentLcb + 6;
            v35 = *v34;
            if ( *(_QWORD **)(*v34 + 8LL) != v34 || (_QWORD *)*v33 != v34 )
              __fastfail(3u);
            *v33 = v35;
            *(_QWORD *)(v35 + 8) = v33;
            v36 = (_QWORD *)(v32 + 40);
            v37 = *(_QWORD *)(v32 + 40);
            if ( *(_QWORD *)(v37 + 8) != v32 + 40 )
              __fastfail(3u);
            *v34 = v37;
            v34[1] = v36;
            *(_QWORD *)(v37 + 8) = v34;
            *v36 = v34;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v32 + 96) + 8LL));
            NtfsAcquireResourceExclusive(v38, v32, 1u);
            v4 = NtfsGetNextChildScb(v32, 0LL, 0);
            if ( *(_WORD *)v32 == 1794 )
              v39 = (struct _ERESOURCE *)(*(_QWORD *)(v32 + 96) + 64LL);
            else
              v39 = *(struct _ERESOURCE **)(v32 + 8);
            ExReleaseResourceLite(v39);
            return v4;
          }
        }
      }
      if ( v28 == a3 )
        return v4;
      v5 = (__int64 *)(v28 + 168);
      NtfsAcquireResourceExclusive(v31, *(_QWORD *)(v28 + 168), 1u);
    }
    return v25;
  }
  return v4;
}
