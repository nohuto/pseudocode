/*
 * XREFs of NtfsFindPrefix @ 0x1C00C5260
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00D7EF0 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0009DB0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseScbWithPaging @ 0x1C000AA30 (NtfsReleaseScbWithPaging.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsFindExistingLcb @ 0x1C000EDF0 (NtfsFindExistingLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1920 (NtfsUpdateNormalizedName.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsFindNameLink @ 0x1C01DC714 (NtfsFindNameLink.c)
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
  __int64 v7; // rsi
  __int64 v9; // r12
  __int64 v10; // r15
  _RTL_SPLAY_LINKS *v11; // rbx
  _RTL_SPLAY_LINKS **NameLink; // rdi
  unsigned __int16 Parent; // cx
  unsigned int v14; // r14d
  unsigned int v15; // eax
  unsigned __int16 *v16; // rbx
  _DWORD *v18; // rdx
  int v19; // r9d
  __int64 v20; // r14
  int v21; // r15d
  _QWORD *v22; // r12
  __int64 v23; // rbx
  __int64 Scb; // rax
  _RTL_SPLAY_LINKS *v25; // rbx
  unsigned __int16 v26; // cx
  unsigned int Length; // r15d
  unsigned int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rdx
  _UNICODE_STRING FirstName; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+50h] [rbp-98h]
  unsigned __int16 *ExistingLcb; // [rsp+58h] [rbp-90h]
  _UNICODE_STRING RemainingName; // [rsp+60h] [rbp-88h] BYREF
  __int64 v37; // [rsp+70h] [rbp-78h]
  __int64 v38; // [rsp+78h] [rbp-70h]
  UNICODE_STRING Path; // [rsp+80h] [rbp-68h] BYREF
  UNICODE_STRING v40; // [rsp+90h] [rbp-58h] BYREF
  _UNICODE_STRING v41; // [rsp+A0h] [rbp-48h] BYREF
  int v45; // [rsp+110h] [rbp+28h]
  char v46; // [rsp+120h] [rbp+38h]

  v7 = a2;
  v34 = 0LL;
  *a7 = *a5;
  if ( a7->Length
    && *(_DWORD *)(a2 + 240) == 160
    && *a7->Buffer != 58
    && (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 160LL) & 0x400) == 0 )
  {
    while ( 1 )
    {
      Path = *a7;
      FsRtlDissectName(&Path, &FirstName, &RemainingName);
      if ( RemainingName.Length && *RemainingName.Buffer == 92 )
        return 0LL;
      v9 = v7 + 144;
      v10 = v7 + 104;
      FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
      if ( (*a6 & 0x20) == 0 )
      {
        NameLink = (_RTL_SPLAY_LINKS **)NtfsFindNameLink(v7 + 624, &FirstName);
        v16 = (unsigned __int16 *)(NameLink - 14);
        goto LABEL_19;
      }
      v11 = *(_RTL_SPLAY_LINKS **)(v7 + 632);
      if ( !v11 )
      {
LABEL_17:
        NameLink = 0LL;
        goto LABEL_18;
      }
      while ( 1 )
      {
        NameLink = &v11[-1].LeftChild;
        Parent = (unsigned __int16)v11[-1].RightChild->Parent;
        if ( Parent == *FirstName.Buffer )
          break;
        if ( Parent >= (unsigned int)*FirstName.Buffer )
          goto LABEL_15;
LABEL_13:
        v11 = v11->RightChild;
LABEL_16:
        if ( !v11 )
          goto LABEL_17;
      }
      v14 = *(_WORD *)NameLink < FirstName.Length ? *(unsigned __int16 *)NameLink : FirstName.Length;
      v15 = RtlCompareMemory(v11[-1].RightChild, FirstName.Buffer, v14);
      if ( v15 < v14 )
        break;
      if ( *(_WORD *)NameLink < FirstName.Length )
      {
        v11 = v11->RightChild;
        goto LABEL_16;
      }
      if ( *(_WORD *)NameLink > FirstName.Length )
      {
LABEL_15:
        v11 = v11->LeftChild;
        goto LABEL_16;
      }
      *(_QWORD *)(v7 + 632) = RtlSplay(v11);
LABEL_18:
      v16 = (unsigned __int16 *)(NameLink - 9);
LABEL_19:
      ExistingLcb = v16;
      if ( !NameLink )
      {
        FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
        return (unsigned __int16 *)v34;
      }
      while ( 2 )
      {
        v18 = a6;
        if ( (*a6 & 0x20) != 0 )
        {
          memmove(FirstName.Buffer, *((const void **)v16 + 15), FirstName.Length);
          v18 = a6;
        }
        *a7 = RemainingName;
        v41 = FirstName;
        if ( v34 && (*(_BYTE *)(*(_QWORD *)(v34 + 216) + 65LL) & 3) == 2 )
          *v18 |= 1u;
        if ( RemainingName.Length && (*v18 & 0x400) != 0 )
        {
          v19 = 16;
        }
        else
        {
          v19 = 0;
          *v18 &= ~0x400u;
        }
        v45 = v19;
        v20 = *((_QWORD *)v16 + 6);
        v38 = v20;
        v37 = *(_QWORD *)(v7 + 168);
        v34 = v37;
        v46 = *(_BYTE *)(*((_QWORD *)v16 + 27) + 65LL);
        if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v20, 0LL, v19 | 2u) )
        {
          FsRtlReleaseHeaderMutex(v10, v9);
          NtfsReleaseScbWithPaging(a1, v7);
          v21 = v45;
        }
        else
        {
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v20 + 88) + 624LL), 1u);
          _InterlockedIncrement((volatile signed __int32 *)(v20 + 28));
          v30 = v37;
          _InterlockedIncrement((volatile signed __int32 *)(v37 + 28));
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v20 + 88) + 624LL));
          FsRtlReleaseHeaderMutex(v10, v9);
          if ( *(_QWORD *)(v20 + 104) )
            *(_DWORD *)(a1 + 4) |= 0x10000u;
          NtfsReleaseScbWithPaging(a1, v7);
          v21 = v45;
          NtfsAcquireFcbWithPaging(a1, v20, 0LL, v45);
          *a3 = v20;
          ExistingLcb = (unsigned __int16 *)NtfsFindExistingLcb(v31, v30, v20, (const void **)&FirstName, v46, 0);
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v20 + 88) + 624LL), 1u);
          _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
          _InterlockedDecrement((volatile signed __int32 *)(v30 + 28));
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v20 + 88) + 624LL));
          v16 = ExistingLcb;
          if ( !ExistingLcb )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1769931LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1769931LL);
          }
        }
        v22 = v16;
        v34 = (__int64)v16;
        *a4 = v16;
        *a3 = v20;
        if ( (*(_DWORD *)(v20 + 4) & 8) == 0 || (*(_DWORD *)(v20 + 160) & 0x10000000) == 0 || !a7->Length )
          return v16;
        v23 = a1;
        Scb = NtfsCreateScb(a1, v20, 160, (unsigned int)&NtfsFileNameIndex, v21 != 0, 0LL, 0LL);
        v7 = Scb;
        if ( !Scb || !*(_WORD *)(Scb + 640) )
          goto LABEL_60;
        v40 = *a7;
        FsRtlDissectName(&v40, &FirstName, &RemainingName);
        if ( RemainingName.Length && *RemainingName.Buffer == 92 )
          return 0LL;
        v9 = v7 + 144;
        v10 = v7 + 104;
        FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
        if ( (*a6 & 0x20) == 0 )
        {
          NameLink = (_RTL_SPLAY_LINKS **)NtfsFindNameLink(v7 + 624, &FirstName);
          v16 = (unsigned __int16 *)(NameLink - 14);
          goto LABEL_58;
        }
        v25 = *(_RTL_SPLAY_LINKS **)(v7 + 632);
        if ( !v25 )
        {
LABEL_50:
          NameLink = 0LL;
          goto LABEL_57;
        }
        while ( 2 )
        {
          NameLink = &v25[-1].LeftChild;
          v26 = (unsigned __int16)v25[-1].RightChild->Parent;
          if ( v26 != *FirstName.Buffer )
          {
            if ( v26 >= (unsigned int)*FirstName.Buffer )
              goto LABEL_48;
LABEL_74:
            v25 = v25->RightChild;
LABEL_49:
            if ( !v25 )
              goto LABEL_50;
            continue;
          }
          break;
        }
        if ( *(_WORD *)NameLink < FirstName.Length )
          Length = *(unsigned __int16 *)NameLink;
        else
          Length = FirstName.Length;
        v28 = RtlCompareMemory(v25[-1].RightChild, FirstName.Buffer, Length);
        if ( v28 < Length )
        {
          if ( *((_WORD *)&NameLink[1]->Parent + ((unsigned __int64)v28 >> 1)) < FirstName.Buffer[(unsigned __int64)v28 >> 1] )
            goto LABEL_74;
LABEL_48:
          v25 = v25->LeftChild;
          goto LABEL_49;
        }
        if ( *(_WORD *)NameLink > FirstName.Length )
          goto LABEL_48;
        if ( *(_WORD *)NameLink < FirstName.Length )
        {
          v25 = v25->RightChild;
          goto LABEL_49;
        }
        *(_QWORD *)(v7 + 632) = RtlSplay(v25);
LABEL_57:
        v16 = (unsigned __int16 *)(NameLink - 9);
        v10 = v7 + 104;
LABEL_58:
        ExistingLcb = v16;
        if ( NameLink )
          continue;
        break;
      }
      FsRtlReleaseHeaderMutex(v10, v7 + 144);
      v21 = v45;
      v22 = (_QWORD *)v34;
      v23 = a1;
LABEL_60:
      if ( !v7 || !NameLink || !*(_WORD *)(v7 + 640) && *(_WORD *)(v22[3] + 640LL) )
      {
        if ( v21 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v20 + 88) + 624LL), 1u);
          _InterlockedIncrement((volatile signed __int32 *)(v20 + 28));
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v20 + 88) + 624LL));
          if ( v7 )
            _InterlockedIncrement((volatile signed __int32 *)(v7 + 196));
          NtfsReleaseFcbWithPaging(v23, v20);
          NtfsAcquireFcbWithPaging(v23, v20, 0LL, 0);
          if ( v7 )
            _InterlockedDecrement((volatile signed __int32 *)(v7 + 196));
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v20 + 88) + 624LL), 1u);
          _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v20 + 88) + 624LL));
          *a6 &= ~0x400u;
          v22 = NtfsFindExistingLcb(v29, v37, v20, (const void **)&v41, v46, 0);
          v34 = (__int64)v22;
          if ( !v22 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v23, 3221225688LL, 1770118LL);
            NtfsRaiseStatusInternal(v23, -1073741608, 0, 0, 1770118LL);
          }
        }
        if ( v7 )
          NtfsSnapshotScb(v23, v7);
        else
          v7 = NtfsCreateScb(v23, v20, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
        if ( !*(_WORD *)(v7 + 640) )
        {
          v32 = v22[3];
          if ( *(_WORD *)(v32 + 640) )
          {
            NtfsAcquireFcbWithPaging(v23, *(_QWORD *)(v32 + 168), 0LL, 0);
            NtfsUpdateNormalizedName(v23, v22[3], v7, 0LL, 0);
            NtfsReleaseScbWithPaging(v23, v22[3]);
          }
        }
        if ( !NameLink )
          return (unsigned __int16 *)v22;
      }
    }
    if ( *((_WORD *)&NameLink[1]->Parent + ((unsigned __int64)v15 >> 1)) >= FirstName.Buffer[(unsigned __int64)v15 >> 1] )
      goto LABEL_15;
    goto LABEL_13;
  }
  return 0LL;
}
