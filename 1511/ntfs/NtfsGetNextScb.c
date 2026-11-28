/*
 * XREFs of NtfsGetNextScb @ 0x1C00F1B7C
 * Callers:
 *     NtfsCheckScbForLinkRemoval @ 0x1C00EF4CC (NtfsCheckScbForLinkRemoval.c)
 *     NtfsClearRecursiveLcb @ 0x1C00F18B8 (NtfsClearRecursiveLcb.c)
 *     NtfsCheckIfScbChild @ 0x1C01949F4 (NtfsCheckIfScbChild.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01DA388 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsGetNextParentLcb @ 0x1C000C360 (NtfsGetNextParentLcb.c)
 *     NtfsGetNextChildLcb @ 0x1C0017648 (NtfsGetNextChildLcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001A420 (NtfsAcquireResourceExclusive.c)
 *     NtfsNavigateDownLcb @ 0x1C00EF5F4 (NtfsNavigateDownLcb.c)
 */

_QWORD *__fastcall NtfsGetNextScb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _QWORD *v4; // rbx
  __int64 *v5; // r14
  __int64 v6; // r10
  _QWORD *v10; // rdi
  __int64 NextChildLcb; // rax
  __int64 v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *NextChildScb; // rdi
  struct _ERESOURCE *v20; // rcx
  _QWORD *i; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rdi
  struct _ERESOURCE *v24; // rcx
  _QWORD *NextParentLcb; // rdi
  __int64 v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rsi
  _QWORD *v30; // rax
  _QWORD *v31; // rdi
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  struct _ERESOURCE *v35; // rcx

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
      if ( (unsigned int)NtfsNavigateDownLcb(NextChildLcb, a4) )
      {
        v13 = v10[5];
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 96) + 8LL));
        v14 = v10 + 6;
        v15 = v10[6];
        v16 = (_QWORD *)v10[7];
        if ( *(_QWORD **)(v15 + 8) != v10 + 6 || (_QWORD *)*v16 != v14 )
          __fastfail(3u);
        *v16 = v15;
        *(_QWORD *)(v15 + 8) = v16;
        v17 = *(_QWORD *)(v13 + 40);
        *v14 = v17;
        v10[7] = v13 + 40;
        if ( *(_QWORD *)(v17 + 8) != v13 + 40 )
          __fastfail(3u);
        *(_QWORD *)(v17 + 8) = v14;
        *(_QWORD *)(v13 + 40) = v14;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 96) + 8LL));
        NtfsAcquireResourceExclusive(v18, v13, 1u);
        NextChildScb = NtfsGetNextChildScb(v13, 0LL, 0);
        if ( *(_WORD *)v13 == 1794 )
          v20 = (struct _ERESOURCE *)(*(_QWORD *)(v13 + 96) + 64LL);
        else
          v20 = *(struct _ERESOURCE **)(v13 + 8);
        ExReleaseResourceLite(v20);
        return NextChildScb;
      }
    }
  }
  if ( a2 != a3 )
  {
    NtfsAcquireResourceExclusive(a1, v6, 1u);
    for ( i = NtfsGetNextChildScb(*v5, a2, 0); ; i = NtfsGetNextChildScb(*(_QWORD *)(v26 + 168), v26, 0) )
    {
      v23 = i;
      v24 = *(_WORD *)v22 == 1794
          ? (struct _ERESOURCE *)(*(_QWORD *)(v22 + 96) + 64LL)
          : *(struct _ERESOURCE **)(v22 + 8);
      ExReleaseResourceLite(v24);
      if ( v23 )
        break;
      NextParentLcb = (_QWORD *)NtfsGetNextParentLcb(*v5, 0LL);
      v26 = NextParentLcb[3];
      while ( 1 )
      {
        v27 = NtfsGetNextChildLcb((unsigned __int16 *)v26, (__int64)NextParentLcb);
        NextParentLcb = (_QWORD *)v27;
        if ( !v27 )
          break;
        if ( *(_QWORD *)(*(_QWORD *)(v27 + 40) + 56LL) != *(_QWORD *)(v27 + 40) + 56LL
          && (unsigned int)NtfsNavigateDownLcb(v27, a4) )
        {
          v29 = NextParentLcb[5];
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v29 + 96) + 8LL));
          v30 = (_QWORD *)NextParentLcb[7];
          v31 = NextParentLcb + 6;
          v32 = *v31;
          if ( *(_QWORD **)(*v31 + 8LL) != v31 || (_QWORD *)*v30 != v31 )
            __fastfail(3u);
          *v30 = v32;
          *(_QWORD *)(v32 + 8) = v30;
          v33 = *(_QWORD *)(v29 + 40);
          *v31 = v33;
          v31[1] = v29 + 40;
          if ( *(_QWORD *)(v33 + 8) != v29 + 40 )
            __fastfail(3u);
          *(_QWORD *)(v33 + 8) = v31;
          *(_QWORD *)(v29 + 40) = v31;
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v29 + 96) + 8LL));
          NtfsAcquireResourceExclusive(v34, v29, 1u);
          v4 = NtfsGetNextChildScb(v29, 0LL, 0);
          if ( *(_WORD *)v29 == 1794 )
            v35 = (struct _ERESOURCE *)(*(_QWORD *)(v29 + 96) + 64LL);
          else
            v35 = *(struct _ERESOURCE **)(v29 + 8);
          ExReleaseResourceLite(v35);
          return v4;
        }
      }
      if ( v26 == a3 )
        return v4;
      v5 = (__int64 *)(v26 + 168);
      NtfsAcquireResourceExclusive(v28, *(_QWORD *)(v26 + 168), 1u);
    }
    return v23;
  }
  return v4;
}
