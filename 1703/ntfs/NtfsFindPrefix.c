/*
 * XREFs of NtfsFindPrefix @ 0x1C00C5BB0
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00C6F30 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsFindExistingLcb @ 0x1C0008BF0 (NtfsFindExistingLcb.c)
 *     NtfsReleaseScbWithPaging @ 0x1C0008DC0 (NtfsReleaseScbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0008EC0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BDDC0 (NtfsUpdateNormalizedName.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsFindNameLink @ 0x1C01C8C94 (NtfsFindNameLink.c)
 */

unsigned __int16 *__fastcall NtfsFindPrefix(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        unsigned __int16 **a4,
        UNICODE_STRING *a5,
        _DWORD *a6,
        UNICODE_STRING *a7)
{
  PSLIST_ENTRY v7; // rsi
  __int64 v8; // r15
  __int64 v10; // r8
  PSLIST_ENTRY v11; // r12
  char *v12; // r14
  _RTL_SPLAY_LINKS *Next; // rdi
  _RTL_SPLAY_LINKS **NameLink; // rbx
  unsigned __int16 Parent; // cx
  unsigned __int16 *v16; // rdi
  unsigned int Length; // r14d
  unsigned int v19; // eax
  unsigned int v20; // r14d
  unsigned int v21; // eax
  _DWORD *v22; // rdx
  int v23; // r9d
  __int64 v24; // r15
  __int64 v25; // r8
  int v26; // r14d
  __int64 v27; // r12
  __int64 v28; // rdi
  PSLIST_ENTRY Scb; // rax
  __int64 v30; // r8
  _RTL_SPLAY_LINKS *v31; // rdi
  unsigned __int16 v32; // cx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rdi
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r8
  _UNICODE_STRING FirstName; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+50h] [rbp-98h]
  __int64 ExistingLcb; // [rsp+58h] [rbp-90h]
  _UNICODE_STRING RemainingName; // [rsp+60h] [rbp-88h] BYREF
  __int64 v44; // [rsp+70h] [rbp-78h]
  __int64 v45; // [rsp+78h] [rbp-70h]
  UNICODE_STRING Path; // [rsp+80h] [rbp-68h] BYREF
  UNICODE_STRING v47; // [rsp+90h] [rbp-58h] BYREF
  _UNICODE_STRING v48; // [rsp+A0h] [rbp-48h] BYREF
  int v52; // [rsp+110h] [rbp+28h]
  char v53; // [rsp+120h] [rbp+38h]

  v7 = (PSLIST_ENTRY)a2;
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
  v11 = v7 + 9;
  v12 = (char *)(&v7[6].Next + 1);
  FsRtlAcquireHeaderMutex(&v7[6].Next + 1, &v7[9], v10);
  if ( (*a6 & 0x20) == 0 )
  {
    NameLink = (_RTL_SPLAY_LINKS **)NtfsFindNameLink(&v7[38].Next + 1, &FirstName);
    v16 = (unsigned __int16 *)(NameLink - 13);
    goto LABEL_14;
  }
  Next = (_RTL_SPLAY_LINKS *)v7[39].Next;
  if ( !Next )
  {
LABEL_12:
    NameLink = 0LL;
    goto LABEL_13;
  }
  while ( 1 )
  {
    NameLink = &Next[-1].LeftChild;
    Parent = (unsigned __int16)Next[-1].RightChild->Parent;
    if ( Parent != *FirstName.Buffer )
    {
      if ( Parent < (unsigned int)*FirstName.Buffer )
        goto LABEL_20;
      goto LABEL_10;
    }
    Length = *(unsigned __int16 *)NameLink;
    if ( *(_WORD *)NameLink >= FirstName.Length )
      Length = FirstName.Length;
    v19 = RtlCompareMemory(Next[-1].RightChild, FirstName.Buffer, Length);
    if ( v19 >= Length )
      break;
    if ( *((_WORD *)&NameLink[1]->Parent + ((unsigned __int64)v19 >> 1)) < FirstName.Buffer[(unsigned __int64)v19 >> 1] )
    {
LABEL_20:
      Next = Next->RightChild;
      goto LABEL_11;
    }
LABEL_10:
    Next = Next->LeftChild;
LABEL_11:
    if ( !Next )
      goto LABEL_12;
  }
  if ( *(_WORD *)NameLink < FirstName.Length )
  {
    Next = Next->RightChild;
    goto LABEL_11;
  }
  if ( *(_WORD *)NameLink > FirstName.Length )
    goto LABEL_10;
  v7[39].Next = (_SLIST_ENTRY *)RtlSplay(Next);
LABEL_13:
  v16 = (unsigned __int16 *)(NameLink - 8);
  v12 = (char *)(&v7[6].Next + 1);
LABEL_14:
  ExistingLcb = (__int64)v16;
  if ( !NameLink )
  {
    FsRtlReleaseHeaderMutex(v12, &v7[9]);
    return (unsigned __int16 *)v8;
  }
  while ( 2 )
  {
    v22 = a6;
    if ( (*a6 & 0x20) != 0 )
    {
      memmove(FirstName.Buffer, *((const void **)v16 + 14), FirstName.Length);
      v22 = a6;
    }
    *a7 = RemainingName;
    v48 = FirstName;
    if ( v8 && (*(_BYTE *)(*(_QWORD *)(v8 + 208) + 65LL) & 3) == 2 )
      *v22 |= 1u;
    if ( RemainingName.Length && (*v22 & 0x400) != 0 )
    {
      v23 = 16;
    }
    else
    {
      v23 = 0;
      *v22 &= ~0x400u;
    }
    v52 = v23;
    v24 = *((_QWORD *)v16 + 5);
    v45 = v24;
    v44 = *((_QWORD *)&v7[10].Next + 1);
    v41 = v44;
    v53 = *(_BYTE *)(*((_QWORD *)v16 + 26) + 65LL);
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v24, 0LL, v23 | 2u) )
    {
      FsRtlReleaseHeaderMutex(v12, v11);
      NtfsReleaseScbWithPaging(a1, (__int64)v7, v25);
      v26 = v52;
    }
    else
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v24 + 88) + 624LL), 1u);
      _InterlockedIncrement((volatile signed __int32 *)(v24 + 28));
      v35 = v44;
      _InterlockedIncrement((volatile signed __int32 *)(v44 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v24 + 88) + 624LL));
      FsRtlReleaseHeaderMutex(v12, v11);
      if ( *(_QWORD *)(v24 + 104) )
        *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsReleaseScbWithPaging(a1, (__int64)v7, v36);
      v26 = v52;
      NtfsAcquireFcbWithPaging(a1, v24, 0LL, v52);
      *a3 = v24;
      ExistingLcb = NtfsFindExistingLcb(v37, v35, v24, (const void **)&FirstName, v53, 0);
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v24 + 88) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v24 + 28));
      _InterlockedDecrement((volatile signed __int32 *)(v35 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v24 + 88) + 624LL));
      v16 = (unsigned __int16 *)ExistingLcb;
      if ( !ExistingLcb )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1769931LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1769931LL);
      }
    }
    v27 = (__int64)v16;
    v41 = (__int64)v16;
    *a4 = v16;
    *a3 = v24;
    if ( (*(_DWORD *)(v24 + 4) & 8) == 0 || (*(_DWORD *)(v24 + 160) & 0x10000000) == 0 || !a7->Length )
      return v16;
    v28 = a1;
    Scb = NtfsCreateScb(a1, v24, 160, (const void **)&NtfsFileNameIndex, v26 != 0, 0LL, 0LL);
    v7 = Scb;
    if ( !Scb || !*((_WORD *)&Scb[39].Next + 4) )
      goto LABEL_62;
    v47 = *a7;
    FsRtlDissectName(&v47, &FirstName, &RemainingName);
    if ( !RemainingName.Length || *RemainingName.Buffer != 92 )
    {
      v11 = v7 + 9;
      v12 = (char *)(&v7[6].Next + 1);
      FsRtlAcquireHeaderMutex(&v7[6].Next + 1, &v7[9], v30);
      if ( (*a6 & 0x20) != 0 )
      {
        v31 = (_RTL_SPLAY_LINKS *)v7[39].Next;
        if ( v31 )
        {
          while ( 1 )
          {
            NameLink = &v31[-1].LeftChild;
            v32 = (unsigned __int16)v31[-1].RightChild->Parent;
            if ( v32 != *FirstName.Buffer )
              break;
            if ( *(_WORD *)NameLink < FirstName.Length )
              v20 = *(unsigned __int16 *)NameLink;
            else
              v20 = FirstName.Length;
            v21 = RtlCompareMemory(v31[-1].RightChild, FirstName.Buffer, v20);
            if ( v21 < v20 )
            {
              if ( *((_WORD *)&NameLink[1]->Parent + ((unsigned __int64)v21 >> 1)) < FirstName.Buffer[(unsigned __int64)v21 >> 1] )
              {
LABEL_60:
                v31 = v31->RightChild;
                goto LABEL_57;
              }
              goto LABEL_56;
            }
            if ( *(_WORD *)NameLink > FirstName.Length )
              goto LABEL_56;
            if ( *(_WORD *)NameLink >= FirstName.Length )
            {
              v7[39].Next = (_SLIST_ENTRY *)RtlSplay(v31);
              goto LABEL_32;
            }
            v31 = v31->RightChild;
LABEL_57:
            if ( !v31 )
              goto LABEL_58;
          }
          if ( v32 < (unsigned int)*FirstName.Buffer )
            goto LABEL_60;
LABEL_56:
          v31 = v31->LeftChild;
          goto LABEL_57;
        }
LABEL_58:
        NameLink = 0LL;
LABEL_32:
        v16 = (unsigned __int16 *)(NameLink - 8);
        v12 = (char *)(&v7[6].Next + 1);
      }
      else
      {
        NameLink = (_RTL_SPLAY_LINKS **)NtfsFindNameLink(&v7[38].Next + 1, &FirstName);
        v16 = (unsigned __int16 *)(NameLink - 13);
      }
      ExistingLcb = (__int64)v16;
      if ( NameLink )
      {
        v8 = v41;
        continue;
      }
      FsRtlReleaseHeaderMutex(&v7[6].Next + 1, &v7[9]);
      v26 = v52;
      v27 = v41;
      v28 = a1;
LABEL_62:
      if ( v7 && NameLink && (*((_WORD *)&v7[39].Next + 4) || !*(_WORD *)(*(_QWORD *)(v27 + 24) + 632LL)) )
      {
        v8 = v41;
      }
      else
      {
        if ( v26 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v24 + 88) + 624LL), 1u);
          _InterlockedIncrement((volatile signed __int32 *)(v24 + 28));
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v24 + 88) + 624LL));
          if ( v7 )
            _InterlockedIncrement((volatile signed __int32 *)&v7[12].Next + 1);
          NtfsReleaseFcbWithPaging(v28, v24, v33);
          NtfsAcquireFcbWithPaging(v28, v24, 0LL, 0);
          if ( v7 )
            _InterlockedDecrement((volatile signed __int32 *)&v7[12].Next + 1);
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v24 + 88) + 624LL), 1u);
          _InterlockedDecrement((volatile signed __int32 *)(v24 + 28));
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v24 + 88) + 624LL));
          *a6 &= ~0x400u;
          v41 = NtfsFindExistingLcb(v34, v44, v24, (const void **)&v48, v53, 0);
          if ( !v41 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v28, 0xC00000D8, 1770118LL);
            NtfsRaiseStatusInternal(v28, -1073741608, 0, 0, 1770118LL);
          }
        }
        if ( v7 )
          NtfsSnapshotScb(v28, (__int64)v7);
        else
          v7 = NtfsCreateScb(v28, v24, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v8 = v41;
        if ( !*((_WORD *)&v7[39].Next + 4) )
        {
          v38 = *(_QWORD *)(v41 + 24);
          if ( *(_WORD *)(v38 + 632) )
          {
            NtfsAcquireFcbWithPaging(v28, *(_QWORD *)(v38 + 168), 0LL, 0);
            NtfsUpdateNormalizedName(v28, *(_QWORD *)(v8 + 24), (__int64)v7, 0LL, 0);
            NtfsReleaseScbWithPaging(v28, *(_QWORD *)(v8 + 24), v39);
          }
        }
        if ( !NameLink )
          return (unsigned __int16 *)v8;
      }
      goto LABEL_5;
    }
    return 0LL;
  }
}
