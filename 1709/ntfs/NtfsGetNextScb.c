/*
 * XREFs of NtfsGetNextScb @ 0x1C00ABF94
 * Callers:
 *     NtfsClearRecursiveLcb @ 0x1C00AC260 (NtfsClearRecursiveLcb.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C015C534 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsCheckIfScbChild @ 0x1C01C07D4 (NtfsCheckIfScbChild.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C0209118 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     NtfsGetNextChildLcb @ 0x1C0002E90 (NtfsGetNextChildLcb.c)
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsGetNextParentLcb @ 0x1C000EA88 (NtfsGetNextParentLcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0017FAC (NtfsAcquireResourceExclusive.c)
 *     NtfsNavigateDownLcb @ 0x1C016F9DC (NtfsNavigateDownLcb.c)
 */

_QWORD *__fastcall NtfsGetNextScb(__int64 a1, __int64 a2, unsigned __int16 *a3, char a4)
{
  _QWORD *v4; // rbx
  __int64 *v5; // r14
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  _QWORD *NextChildLcb; // rax
  __int64 v12; // r8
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
  __int64 v27; // rcx
  __int64 v28; // rcx
  _QWORD *NextParentLcb; // rdi
  unsigned __int16 **v30; // rsi
  _QWORD *v31; // rax
  __int64 v32; // r8
  __int64 v33; // rsi
  _QWORD *v34; // rdi
  __int64 v35; // rcx
  _QWORD *v36; // rax
  _QWORD *v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  struct _ERESOURCE *v40; // rcx
  unsigned __int16 *v41; // rdi

  v4 = 0LL;
  v5 = (__int64 *)(a2 + 168);
  v9 = 0LL;
  v10 = *(unsigned int *)(*(_QWORD *)(a2 + 168) + 4LL);
  if ( (v10 & 1) == 0 )
  {
    while ( 1 )
    {
      NextChildLcb = NtfsGetNextChildLcb(v10, (unsigned __int16 *)a2, v9);
      v9 = NextChildLcb;
      if ( !NextChildLcb )
        break;
      LOBYTE(v12) = a4;
      if ( (unsigned int)NtfsNavigateDownLcb(v10, NextChildLcb, v12) )
      {
        v14 = v9[6];
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v14 + 96) + 8LL));
        v15 = v9 + 7;
        v16 = v9[7];
        if ( *(_QWORD **)(v16 + 8) != v9 + 7 || (v17 = (_QWORD *)v9[8], (_QWORD *)*v17 != v15) )
          __fastfail(3u);
        *v17 = v16;
        *(_QWORD *)(v16 + 8) = v17;
        v18 = (_QWORD *)(v14 + 40);
        v19 = *(_QWORD *)(v14 + 40);
        if ( *(_QWORD *)(v19 + 8) != v14 + 40 )
          __fastfail(3u);
        v9[8] = v18;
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
  if ( (unsigned __int16 *)a2 != a3 )
  {
    NtfsAcquireResourceExclusive(v10, *v5, 1u);
    for ( i = NtfsGetNextChildScb(*v5, a2, 0); ; i = NtfsGetNextChildScb(*((_QWORD *)v41 + 21), (__int64)v41, 0) )
    {
      v25 = i;
      v26 = *(_WORD *)v24 == 1794
          ? (struct _ERESOURCE *)(*(_QWORD *)(v24 + 96) + 64LL)
          : *(struct _ERESOURCE **)(v24 + 8);
      ExReleaseResourceLite(v26);
      if ( v25 )
        break;
      NextParentLcb = (_QWORD *)NtfsGetNextParentLcb(v27, *v5, 0LL);
      v30 = (unsigned __int16 **)(NextParentLcb + 3);
      while ( 1 )
      {
        v31 = NtfsGetNextChildLcb(v28, *v30, NextParentLcb);
        NextParentLcb = v31;
        if ( !v31 )
          break;
        if ( *(_QWORD *)(v31[6] + 56LL) != v31[6] + 56LL )
        {
          LOBYTE(v32) = a4;
          if ( (unsigned int)NtfsNavigateDownLcb(v28, v31, v32) )
          {
            v33 = NextParentLcb[6];
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v33 + 96) + 8LL));
            v34 = NextParentLcb + 7;
            v35 = *v34;
            if ( *(_QWORD **)(*v34 + 8LL) != v34 || (v36 = (_QWORD *)v34[1], (_QWORD *)*v36 != v34) )
              __fastfail(3u);
            *v36 = v35;
            *(_QWORD *)(v35 + 8) = v36;
            v37 = (_QWORD *)(v33 + 40);
            v38 = *(_QWORD *)(v33 + 40);
            if ( *(_QWORD *)(v38 + 8) != v33 + 40 )
              __fastfail(3u);
            *v34 = v38;
            v34[1] = v37;
            *(_QWORD *)(v38 + 8) = v34;
            *v37 = v34;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v33 + 96) + 8LL));
            NtfsAcquireResourceExclusive(v39, v33, 1u);
            v4 = NtfsGetNextChildScb(v33, 0LL, 0);
            if ( *(_WORD *)v33 == 1794 )
              v40 = (struct _ERESOURCE *)(*(_QWORD *)(v33 + 96) + 64LL);
            else
              v40 = *(struct _ERESOURCE **)(v33 + 8);
            ExReleaseResourceLite(v40);
            return v4;
          }
        }
      }
      v41 = *v30;
      if ( *v30 == a3 )
        return v4;
      v5 = (__int64 *)(v41 + 84);
      NtfsAcquireResourceExclusive(v28, *((_QWORD *)v41 + 21), 1u);
    }
    return v25;
  }
  return v4;
}
