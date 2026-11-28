/*
 * XREFs of NtfsFindPrefix @ 0x1C00CF780
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00CDB30 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsFindExistingLcb @ 0x1C000BE40 (NtfsFindExistingLcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseScbWithPaging @ 0x1C000F020 (NtfsReleaseScbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001AAD0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D7DA0 (NtfsUpdateNormalizedName.c)
 *     NtfsIsReparseRequired @ 0x1C018A770 (NtfsIsReparseRequired.c)
 *     NtfsFindNameLink @ 0x1C01AA68C (NtfsFindNameLink.c)
 */

__int64 __fastcall NtfsFindPrefix(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        UNICODE_STRING *a5,
        UNICODE_STRING *a6)
{
  PSLIST_ENTRY v7; // r15
  __int64 v9; // r14
  PSLIST_ENTRY v10; // rsi
  _RTL_SPLAY_LINKS *Next; // rbx
  _RTL_SPLAY_LINKS **NameLink; // rdi
  unsigned __int16 Parent; // cx
  bool v14; // cf
  unsigned int Length; // esi
  unsigned int v16; // eax
  __int64 ExistingLcb; // rbx
  int v19; // esi
  __int64 v20; // r14
  __int64 v21; // rbx
  __int64 v22; // rcx
  PSLIST_ENTRY Scb; // rax
  _RTL_SPLAY_LINKS *v24; // rbx
  unsigned __int16 v25; // cx
  bool v26; // cf
  unsigned int v27; // esi
  unsigned int v28; // eax
  unsigned int v29; // esi
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // [rsp+28h] [rbp-C0h]
  __int64 v33; // [rsp+40h] [rbp-A8h]
  _UNICODE_STRING FirstName; // [rsp+50h] [rbp-98h] BYREF
  int v35; // [rsp+60h] [rbp-88h]
  __int64 v36; // [rsp+68h] [rbp-80h]
  __int64 v37; // [rsp+70h] [rbp-78h]
  _UNICODE_STRING RemainingName; // [rsp+78h] [rbp-70h] BYREF
  __int64 v39; // [rsp+88h] [rbp-60h]
  UNICODE_STRING Path; // [rsp+90h] [rbp-58h] BYREF
  UNICODE_STRING v41; // [rsp+A0h] [rbp-48h] BYREF
  _UNICODE_STRING v42; // [rsp+B0h] [rbp-38h] BYREF
  char v44; // [rsp+110h] [rbp+28h]

  v7 = (PSLIST_ENTRY)a2;
  v9 = 0LL;
  *a6 = *a5;
  if ( !a6->Length
    || *(_DWORD *)(a2 + 240) != 160
    || *a6->Buffer == 58
    || (unsigned __int8)NtfsIsReparseRequired(a1, a3, a6) )
  {
    return 0LL;
  }
  while ( 2 )
  {
    while ( 2 )
    {
      Path = *a6;
      FsRtlDissectName(&Path, &FirstName, &RemainingName);
      if ( RemainingName.Length && *RemainingName.Buffer == 92 )
        return 0LL;
      v10 = v7 + 9;
      FsRtlAcquireHeaderMutex(&v7[6].Next + 1, &v7[9]);
      if ( (*(_DWORD *)(a3 + 160) & 0x20) == 0 )
      {
        NameLink = (_RTL_SPLAY_LINKS **)NtfsFindNameLink(&v7[38].Next + 1, &FirstName);
        ExistingLcb = (__int64)(NameLink - 13);
        goto LABEL_29;
      }
      Next = (_RTL_SPLAY_LINKS *)v7[39].Next;
      while ( Next )
      {
        NameLink = &Next[-1].LeftChild;
        Parent = (unsigned __int16)Next[-1].RightChild->Parent;
        v14 = Parent < (unsigned int)*FirstName.Buffer;
        if ( Parent != *FirstName.Buffer )
          goto LABEL_22;
        Length = *(unsigned __int16 *)NameLink;
        if ( *(_WORD *)NameLink >= FirstName.Length )
          Length = FirstName.Length;
        v16 = RtlCompareMemory(Next[-1].RightChild, FirstName.Buffer, Length);
        if ( v16 >= Length )
        {
          if ( *(_WORD *)NameLink >= FirstName.Length )
          {
            if ( *(_WORD *)NameLink <= FirstName.Length )
            {
              v7[39].Next = (_SLIST_ENTRY *)RtlSplay(Next);
              goto LABEL_27;
            }
LABEL_24:
            Next = Next->LeftChild;
          }
          else
          {
            Next = Next->RightChild;
          }
        }
        else
        {
          v14 = *((_WORD *)&NameLink[1]->Parent + ((unsigned __int64)v16 >> 1)) < FirstName.Buffer[(unsigned __int64)v16 >> 1];
LABEL_22:
          if ( !v14 )
            goto LABEL_24;
          Next = Next->RightChild;
        }
      }
      NameLink = 0LL;
LABEL_27:
      ExistingLcb = (__int64)(NameLink - 8);
      v10 = v7 + 9;
LABEL_29:
      v36 = ExistingLcb;
      if ( !NameLink )
      {
        FsRtlReleaseHeaderMutex(&v7[6].Next + 1, v10);
        return v9;
      }
      while ( 2 )
      {
        if ( (*(_DWORD *)(a3 + 160) & 0x20) != 0 )
          memmove(FirstName.Buffer, *(const void **)(ExistingLcb + 112), FirstName.Length);
        *a6 = RemainingName;
        v42 = FirstName;
        if ( v9 && (*(_BYTE *)(*(_QWORD *)(v9 + 208) + 65LL) & 3) == 2 )
          *(_DWORD *)(a3 + 160) |= 1u;
        if ( RemainingName.Length && (*(_DWORD *)(a3 + 160) & 0x400) != 0 )
        {
          v19 = 16;
        }
        else
        {
          v19 = 0;
          *(_DWORD *)(a3 + 160) &= ~0x400u;
        }
        v35 = v19;
        v20 = *(_QWORD *)(ExistingLcb + 40);
        v39 = v20;
        v37 = *((_QWORD *)&v7[10].Next + 1);
        v44 = *(_BYTE *)(*(_QWORD *)(ExistingLcb + 208) + 65LL);
        if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v20, 0LL, v19 | 2u) )
        {
          FsRtlReleaseHeaderMutex(&v7[6].Next + 1, &v7[9]);
          NtfsReleaseScbWithPaging(a1, (__int64)v7);
        }
        else
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 624LL));
          ++*(_DWORD *)(v20 + 28);
          v21 = v37;
          ++*(_DWORD *)(v37 + 28);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 624LL));
          FsRtlReleaseHeaderMutex(&v7[6].Next + 1, &v7[9]);
          if ( *(_QWORD *)(v20 + 104) )
            *(_DWORD *)(a1 + 4) |= 0x10000u;
          NtfsReleaseScbWithPaging(a1, (__int64)v7);
          NtfsAcquireFcbWithPaging(a1, v20, 0LL, v19);
          *(_QWORD *)(a3 + 112) = v20;
          ExistingLcb = NtfsFindExistingLcb(v22, v21, v20, (const void **)&FirstName, v44, 0);
          v36 = ExistingLcb;
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 624LL));
          --*(_DWORD *)(v20 + 28);
          --*(_DWORD *)(v37 + 28);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 624LL));
          if ( !ExistingLcb )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1769935LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1769935LL);
          }
        }
        v33 = ExistingLcb;
        *a4 = ExistingLcb;
        *(_QWORD *)(a3 + 112) = v20;
        if ( (*(_DWORD *)(v20 + 4) & 8) == 0
          || (*(_DWORD *)(v20 + 160) & 0x10000000) == 0
          || !a6->Length
          || (unsigned __int8)NtfsIsReparseRequired(a1, a3, a6) )
        {
          return ExistingLcb;
        }
        Scb = NtfsCreateScb(a1, v20, 160, (const void **)&NtfsFileNameIndex, (v19 & 0x10) != 0, 0LL, 0LL);
        v7 = Scb;
        if ( Scb && *((_WORD *)&Scb[39].Next + 4) )
        {
          v41 = *a6;
          FsRtlDissectName(&v41, &FirstName, &RemainingName);
          if ( RemainingName.Length && *RemainingName.Buffer == 92 )
            return 0LL;
          FsRtlAcquireHeaderMutex(&v7[6].Next + 1, &v7[9]);
          if ( (*(_DWORD *)(a3 + 160) & 0x20) == 0 )
          {
            NameLink = (_RTL_SPLAY_LINKS **)NtfsFindNameLink(&v7[38].Next + 1, &FirstName);
            ExistingLcb = (__int64)(NameLink - 13);
            goto LABEL_76;
          }
          v24 = (_RTL_SPLAY_LINKS *)v7[39].Next;
LABEL_59:
          if ( !v24 )
          {
            NameLink = 0LL;
LABEL_74:
            ExistingLcb = (__int64)(NameLink - 8);
            v19 = v35;
LABEL_76:
            v36 = ExistingLcb;
            if ( !NameLink )
            {
              FsRtlReleaseHeaderMutex(&v7[6].Next + 1, &v7[9]);
              break;
            }
            v9 = v33;
            continue;
          }
          NameLink = &v24[-1].LeftChild;
          v25 = (unsigned __int16)v24[-1].RightChild->Parent;
          v26 = v25 < (unsigned int)*FirstName.Buffer;
          if ( v25 == *FirstName.Buffer )
          {
            v27 = *(unsigned __int16 *)NameLink;
            if ( *(_WORD *)NameLink >= FirstName.Length )
              v27 = FirstName.Length;
            v28 = RtlCompareMemory(v24[-1].RightChild, FirstName.Buffer, v27);
            if ( v28 < v27 )
            {
              v26 = *((_WORD *)&NameLink[1]->Parent + ((unsigned __int64)v28 >> 1)) < FirstName.Buffer[(unsigned __int64)v28 >> 1];
              goto LABEL_69;
            }
            if ( *(_WORD *)NameLink < FirstName.Length )
            {
              v24 = v24->RightChild;
              goto LABEL_59;
            }
            if ( *(_WORD *)NameLink <= FirstName.Length )
            {
              v7[39].Next = (_SLIST_ENTRY *)RtlSplay(v24);
              goto LABEL_74;
            }
          }
          else
          {
LABEL_69:
            if ( v26 )
            {
              v24 = v24->RightChild;
              goto LABEL_59;
            }
          }
          v24 = v24->LeftChild;
          goto LABEL_59;
        }
        break;
      }
      if ( !v7 || !NameLink )
      {
        ExistingLcb = v33;
        break;
      }
      if ( *((_WORD *)&v7[39].Next + 4) )
        goto LABEL_7;
      ExistingLcb = v33;
      if ( !*(_WORD *)(*(_QWORD *)(v33 + 24) + 632LL) )
      {
        v9 = v33;
        continue;
      }
      break;
    }
    if ( (v19 & 0x10) != 0 )
    {
      v29 = v19 & 0xFFFFFFEF;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 624LL));
      ++*(_DWORD *)(v20 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 624LL));
      if ( v7 )
        _InterlockedIncrement((volatile signed __int32 *)&v7[12].Next + 1);
      NtfsReleaseFcbWithPaging(a1, v20);
      NtfsAcquireFcbWithPaging(a1, v20, 0LL, v29);
      if ( v7 )
        _InterlockedDecrement((volatile signed __int32 *)&v7[12].Next + 1);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 624LL));
      --*(_DWORD *)(v20 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 624LL));
      *(_DWORD *)(a3 + 160) &= ~0x400u;
      ExistingLcb = NtfsFindExistingLcb(v30, v37, v20, (const void **)&v42, v44, 0);
      v33 = ExistingLcb;
      if ( !ExistingLcb )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1770130LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1770130LL);
      }
    }
    if ( v7 )
      NtfsSnapshotScb(a1, (__int64)v7);
    else
      v7 = NtfsCreateScb(a1, v20, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    if ( !*((_WORD *)&v7[39].Next + 4) )
    {
      v31 = *(_QWORD *)(ExistingLcb + 24);
      if ( *(_WORD *)(v31 + 632) )
      {
        NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v31 + 168), 0LL, 0);
        NtfsUpdateNormalizedName(a1, 0, v32);
        NtfsReleaseScbWithPaging(a1, *(_QWORD *)(ExistingLcb + 24));
      }
    }
    if ( NameLink )
    {
LABEL_7:
      v9 = v33;
      continue;
    }
    return ExistingLcb;
  }
}
