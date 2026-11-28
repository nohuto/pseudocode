/*
 * XREFs of NtfsFindPrefix @ 0x1C00C3100
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00C5F80 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsFindExistingLcb @ 0x1C000C410 (NtfsFindExistingLcb.c)
 *     NtfsReleaseScbWithPaging @ 0x1C000C4D0 (NtfsReleaseScbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000C620 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BF800 (NtfsUpdateNormalizedName.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsFindNameLink @ 0x1C01AE24C (NtfsFindNameLink.c)
 */

__int64 __fastcall NtfsFindPrefix(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        UNICODE_STRING *a5,
        _DWORD *a6,
        UNICODE_STRING *a7)
{
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 v10; // r12
  _RTL_SPLAY_LINKS *v11; // rsi
  _RTL_SPLAY_LINKS **NameLink; // rdi
  unsigned __int16 Parent; // cx
  unsigned __int16 *v14; // rsi
  unsigned int v16; // r14d
  unsigned int v17; // eax
  int v18; // r14d
  _DWORD *v19; // rdx
  __int64 v20; // r15
  char v21; // si
  __int64 v22; // r12
  __int64 ExistingLcb; // rsi
  __int64 Scb; // rax
  _RTL_SPLAY_LINKS *v25; // rsi
  unsigned __int16 v26; // cx
  unsigned int Length; // r14d
  unsigned int v28; // eax
  unsigned int v29; // r14d
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rdx
  _UNICODE_STRING FirstName; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+50h] [rbp-A8h]
  __int64 v36; // [rsp+58h] [rbp-A0h]
  __int64 v37; // [rsp+60h] [rbp-98h]
  _UNICODE_STRING RemainingName; // [rsp+68h] [rbp-90h] BYREF
  __int64 v39; // [rsp+78h] [rbp-80h]
  __int64 v40; // [rsp+80h] [rbp-78h]
  UNICODE_STRING v41; // [rsp+90h] [rbp-68h] BYREF
  UNICODE_STRING Path; // [rsp+A0h] [rbp-58h] BYREF
  _UNICODE_STRING v43; // [rsp+B0h] [rbp-48h] BYREF
  int v47; // [rsp+120h] [rbp+28h]
  char v48; // [rsp+130h] [rbp+38h]

  v7 = a2;
  v8 = 0LL;
  *a7 = *a5;
  if ( !a7->Length
    || *(_DWORD *)(a2 + 240) != 160
    || *a7->Buffer == 58
    || (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 160LL) & 0x400) != 0 )
  {
    return 0LL;
  }
LABEL_5:
  Path = *a7;
  FsRtlDissectName(&Path, &FirstName, &RemainingName);
  if ( RemainingName.Length && *RemainingName.Buffer == 92 )
    return 0LL;
  v10 = v7 + 104;
  FsRtlAcquireHeaderMutex(v7 + 104);
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
  if ( (*a6 & 0x20) == 0 )
  {
    NameLink = (_RTL_SPLAY_LINKS **)NtfsFindNameLink(v7 + 616, &FirstName);
    v14 = (unsigned __int16 *)(NameLink - 13);
    goto LABEL_14;
  }
  v11 = *(_RTL_SPLAY_LINKS **)(v7 + 624);
  if ( !v11 )
  {
LABEL_12:
    NameLink = 0LL;
    goto LABEL_13;
  }
  while ( 1 )
  {
    NameLink = &v11[-1].LeftChild;
    Parent = (unsigned __int16)v11[-1].RightChild->Parent;
    if ( Parent != *FirstName.Buffer )
    {
      if ( Parent < (unsigned int)*FirstName.Buffer )
        goto LABEL_20;
      goto LABEL_10;
    }
    v16 = *(_WORD *)NameLink < FirstName.Length ? *(unsigned __int16 *)NameLink : FirstName.Length;
    v17 = RtlCompareMemory(v11[-1].RightChild, FirstName.Buffer, v16);
    if ( v17 >= v16 )
      break;
    if ( *((_WORD *)&NameLink[1]->Parent + ((unsigned __int64)v17 >> 1)) < FirstName.Buffer[(unsigned __int64)v17 >> 1] )
    {
LABEL_20:
      v11 = v11->RightChild;
      goto LABEL_11;
    }
LABEL_10:
    v11 = v11->LeftChild;
LABEL_11:
    if ( !v11 )
      goto LABEL_12;
  }
  if ( *(_WORD *)NameLink < FirstName.Length )
  {
    v11 = v11->RightChild;
    goto LABEL_11;
  }
  if ( *(_WORD *)NameLink > FirstName.Length )
    goto LABEL_10;
  *(_QWORD *)(v7 + 624) = RtlSplay(v11);
LABEL_13:
  v14 = (unsigned __int16 *)(NameLink - 8);
LABEL_14:
  v36 = (__int64)v14;
  if ( !NameLink )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
    FsRtlReleaseHeaderMutex(v7 + 104);
    return v8;
  }
  while ( 2 )
  {
    v19 = a6;
    if ( (*a6 & 0x20) != 0 )
    {
      memmove(FirstName.Buffer, *((const void **)v14 + 14), FirstName.Length);
      v19 = a6;
    }
    *a7 = RemainingName;
    v43 = FirstName;
    if ( v8 && (*(_BYTE *)(*(_QWORD *)(v8 + 208) + 65LL) & 3) == 2 )
      *v19 |= 1u;
    if ( RemainingName.Length && (*v19 & 0x400) != 0 )
    {
      v18 = 16;
    }
    else
    {
      v18 = 0;
      *v19 &= ~0x400u;
    }
    v47 = v18;
    v20 = *((_QWORD *)v14 + 5);
    v39 = v20;
    v37 = *(_QWORD *)(v7 + 168);
    v40 = v37;
    v21 = *(_BYTE *)(*((_QWORD *)v14 + 26) + 65LL);
    v48 = v21;
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v20, 0LL, v18 | 2u) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
      FsRtlReleaseHeaderMutex(v10);
      v22 = a1;
      NtfsReleaseScbWithPaging(a1, v7);
      ExistingLcb = v36;
      v35 = v36;
    }
    else
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 616LL));
      ++*(_DWORD *)(v20 + 28);
      ++*(_DWORD *)(v37 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 616LL));
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
      FsRtlReleaseHeaderMutex(v10);
      v22 = a1;
      if ( *(_QWORD *)(v20 + 104) )
        *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsReleaseScbWithPaging(a1, v7);
      NtfsAcquireFcbWithPaging(a1, v20, 0LL, v18);
      *a3 = v20;
      v31 = v37;
      ExistingLcb = NtfsFindExistingLcb(v32, v37, v20, (const void **)&FirstName, v21, 0);
      v35 = ExistingLcb;
      v36 = ExistingLcb;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 616LL));
      --*(_DWORD *)(v20 + 28);
      --*(_DWORD *)(v31 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 616LL));
      if ( !ExistingLcb )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1769931);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1769931LL);
      }
    }
    *a4 = ExistingLcb;
    *a3 = v20;
    if ( (*(_DWORD *)(v20 + 4) & 8) == 0 || (*(_DWORD *)(v20 + 160) & 0x10000000) == 0 || !a7->Length )
      return ExistingLcb;
    Scb = NtfsCreateScb(v22, v20, 160, (unsigned int)&NtfsFileNameIndex, (v18 & 0x10) != 0, 0LL, 0LL);
    v7 = Scb;
    if ( !Scb || !*(_WORD *)(Scb + 632) )
      goto LABEL_62;
    v41 = *a7;
    FsRtlDissectName(&v41, &FirstName, &RemainingName);
    if ( !RemainingName.Length || *RemainingName.Buffer != 92 )
    {
      v10 = v7 + 104;
      FsRtlAcquireHeaderMutex(v7 + 104);
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
      if ( (*a6 & 0x20) != 0 )
      {
        v25 = *(_RTL_SPLAY_LINKS **)(v7 + 624);
        if ( v25 )
        {
          while ( 1 )
          {
            NameLink = &v25[-1].LeftChild;
            v26 = (unsigned __int16)v25[-1].RightChild->Parent;
            if ( v26 != *FirstName.Buffer )
              break;
            if ( *(_WORD *)NameLink < FirstName.Length )
              Length = *(unsigned __int16 *)NameLink;
            else
              Length = FirstName.Length;
            v28 = RtlCompareMemory(v25[-1].RightChild, FirstName.Buffer, Length);
            if ( v28 < Length )
            {
              if ( *((_WORD *)&NameLink[1]->Parent + ((unsigned __int64)v28 >> 1)) < FirstName.Buffer[(unsigned __int64)v28 >> 1] )
              {
LABEL_60:
                v25 = v25->RightChild;
                goto LABEL_54;
              }
              goto LABEL_53;
            }
            if ( *(_WORD *)NameLink > FirstName.Length )
              goto LABEL_53;
            if ( *(_WORD *)NameLink >= FirstName.Length )
            {
              *(_QWORD *)(v7 + 624) = RtlSplay(v25);
              goto LABEL_29;
            }
            v25 = v25->RightChild;
LABEL_54:
            if ( !v25 )
              goto LABEL_55;
          }
          if ( v26 < (unsigned int)*FirstName.Buffer )
            goto LABEL_60;
LABEL_53:
          v25 = v25->LeftChild;
          goto LABEL_54;
        }
LABEL_55:
        NameLink = 0LL;
LABEL_29:
        v14 = (unsigned __int16 *)(NameLink - 8);
        v18 = v47;
      }
      else
      {
        NameLink = (_RTL_SPLAY_LINKS **)NtfsFindNameLink(v7 + 616, &FirstName);
        v14 = (unsigned __int16 *)(NameLink - 13);
      }
      v36 = (__int64)v14;
      if ( NameLink )
      {
        v8 = v35;
        continue;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
      FsRtlReleaseHeaderMutex(v7 + 104);
      ExistingLcb = v35;
      v22 = a1;
LABEL_62:
      if ( v7 && NameLink && (*(_WORD *)(v7 + 632) || !*(_WORD *)(*(_QWORD *)(ExistingLcb + 24) + 632LL)) )
      {
        v8 = v35;
      }
      else
      {
        if ( (v18 & 0x10) != 0 )
        {
          v29 = v18 & 0xFFFFFFEF;
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 616LL));
          ++*(_DWORD *)(v20 + 28);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 616LL));
          if ( v7 )
            _InterlockedIncrement((volatile signed __int32 *)(v7 + 196));
          NtfsReleaseFcbWithPaging(v22, v20);
          NtfsAcquireFcbWithPaging(v22, v20, 0LL, v29);
          if ( v7 )
            _InterlockedDecrement((volatile signed __int32 *)(v7 + 196));
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 616LL));
          --*(_DWORD *)(v20 + 28);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 616LL));
          *a6 &= ~0x400u;
          v35 = NtfsFindExistingLcb(v30, v37, v20, (const void **)&v43, v48, 0);
          if ( !v35 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v22, -1073741608, 1770122);
            NtfsRaiseStatusInternal(v22, -1073741608, 0, 0, 1770122LL);
          }
        }
        if ( v7 )
          NtfsSnapshotScb(v22, v7);
        else
          v7 = NtfsCreateScb(v22, v20, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v8 = v35;
        if ( !*(_WORD *)(v7 + 632) )
        {
          v33 = *(_QWORD *)(v35 + 24);
          if ( *(_WORD *)(v33 + 632) )
          {
            NtfsAcquireFcbWithPaging(v22, *(_QWORD *)(v33 + 168), 0LL, 0);
            NtfsUpdateNormalizedName(v22, *(_QWORD *)(v8 + 24), v7, 0LL, 0);
            NtfsReleaseScbWithPaging(v22, *(_QWORD *)(v8 + 24));
          }
        }
        if ( !NameLink )
          return v8;
      }
      goto LABEL_5;
    }
    return 0LL;
  }
}
