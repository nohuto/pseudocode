/*
 * XREFs of NtfsGetNextScb @ 0x1C00EEEB4
 * Callers:
 *     NtfsClearRecursiveLcb @ 0x1C00EEBEC (NtfsClearRecursiveLcb.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C015C5F4 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsCheckIfScbChild @ 0x1C01ACCF8 (NtfsCheckIfScbChild.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01FA418 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     NtfsGetNextParentLcb @ 0x1C001348C (NtfsGetNextParentLcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsGetNextChildLcb @ 0x1C001377C (NtfsGetNextChildLcb.c)
 *     NtfsNavigateDownLcb @ 0x1C015C69C (NtfsNavigateDownLcb.c)
 */

_QWORD *__fastcall NtfsGetNextScb(__int64 a1, __int64 a2, unsigned __int16 *a3, char a4)
{
  _QWORD *v4; // rbx
  __int64 *v5; // r14
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 NextChildLcb; // rax
  __int64 v12; // rdx
  __int64 v14; // rbx
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  _QWORD *NextChildScb; // rdi
  struct _ERESOURCE *v22; // rcx
  _QWORD *i; // rax
  __int64 v24; // rcx
  _QWORD *v25; // rdi
  struct _ERESOURCE *v26; // rcx
  __int64 NextParentLcb; // rdi
  unsigned __int16 **v28; // rsi
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rsi
  _QWORD *v33; // rax
  _QWORD *v34; // rdi
  __int64 v35; // rcx
  _QWORD *v36; // rax
  __int64 v37; // rcx
  unsigned __int16 *v38; // rdi
  __int64 v39; // rcx
  struct _ERESOURCE *v40; // rcx

  v4 = 0LL;
  v5 = (__int64 *)(a2 + 168);
  v9 = 0LL;
  v10 = *(unsigned int *)(*(_QWORD *)(a2 + 168) + 4LL);
  if ( (v10 & 1) == 0 )
  {
    while ( 1 )
    {
      NextChildLcb = NtfsGetNextChildLcb((unsigned __int16 *)a2, v9);
      v9 = NextChildLcb;
      if ( !NextChildLcb )
        break;
      LOBYTE(v12) = a4;
      if ( (unsigned int)NtfsNavigateDownLcb(NextChildLcb, v12) )
      {
        v14 = *(_QWORD *)(v9 + 40);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v14 + 96) + 8LL));
        v15 = *(_QWORD **)(v9 + 56);
        v16 = (_QWORD *)(v9 + 48);
        v17 = *v16;
        if ( *(_QWORD **)(*v16 + 8LL) != v16 || (_QWORD *)*v15 != v16 )
          __fastfail(3u);
        *v15 = v17;
        *(_QWORD *)(v17 + 8) = v15;
        v18 = (_QWORD *)(v14 + 40);
        v19 = *(_QWORD *)(v14 + 40);
        if ( *(_QWORD *)(v19 + 8) != v14 + 40 )
          __fastfail(3u);
        *v16 = v19;
        v16[1] = v18;
        *(_QWORD *)(v19 + 8) = v16;
        *v18 = v16;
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
  if ( (unsigned __int16 *)a2 != a3 )
  {
    NtfsAcquireResourceExclusive(v10, *v5, 1u);
    for ( i = NtfsGetNextChildScb(*v5, a2, 0); ; i = NtfsGetNextChildScb(*((_QWORD *)v38 + 21), (__int64)v38, 0) )
    {
      v25 = i;
      v26 = *(_WORD *)v24 == 1794
          ? (struct _ERESOURCE *)(*(_QWORD *)(v24 + 96) + 64LL)
          : *(struct _ERESOURCE **)(v24 + 8);
      ExReleaseResourceLite(v26);
      if ( v25 )
        break;
      NextParentLcb = NtfsGetNextParentLcb(*v5, 0LL);
      v28 = (unsigned __int16 **)(NextParentLcb + 24);
      while ( 1 )
      {
        v29 = NtfsGetNextChildLcb(*v28, NextParentLcb);
        NextParentLcb = v29;
        if ( !v29 )
          break;
        if ( *(_QWORD *)(*(_QWORD *)(v29 + 40) + 56LL) != *(_QWORD *)(v29 + 40) + 56LL )
        {
          LOBYTE(v30) = a4;
          if ( (unsigned int)NtfsNavigateDownLcb(v29, v30) )
          {
            v32 = *(_QWORD *)(NextParentLcb + 40);
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v32 + 96) + 8LL));
            v33 = *(_QWORD **)(NextParentLcb + 56);
            v34 = (_QWORD *)(NextParentLcb + 48);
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
            NtfsAcquireResourceExclusive(v39, v32, 1u);
            v4 = NtfsGetNextChildScb(v32, 0LL, 0);
            if ( *(_WORD *)v32 == 1794 )
              v40 = (struct _ERESOURCE *)(*(_QWORD *)(v32 + 96) + 64LL);
            else
              v40 = *(struct _ERESOURCE **)(v32 + 8);
            ExReleaseResourceLite(v40);
            return v4;
          }
        }
      }
      v38 = *v28;
      if ( *v28 == a3 )
        return v4;
      v5 = (__int64 *)(v38 + 84);
      NtfsAcquireResourceExclusive(v31, *((_QWORD *)v38 + 21), 1u);
    }
    return v25;
  }
  return v4;
}
