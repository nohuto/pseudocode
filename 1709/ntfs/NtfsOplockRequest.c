/*
 * XREFs of NtfsOplockRequest @ 0x1C00B5084
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsOplockRequest(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r9
  __int64 v4; // r8
  int v5; // r14d
  __int64 v6; // rcx
  __int64 v7; // rbx
  char v8; // si
  __int64 v9; // rdx
  __int64 v10; // r13
  int v11; // ecx
  int v12; // r12d
  unsigned int v13; // ecx
  int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  char v20; // r12
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r14
  __int64 v24; // r15
  __int64 v25; // r15
  __int64 v26; // rcx
  __int64 v27; // rcx
  unsigned int v28; // ebx
  __int64 v30; // r8
  char v31; // [rsp+30h] [rbp-58h]
  int v32; // [rsp+34h] [rbp-54h]
  __int64 v33; // [rsp+38h] [rbp-50h]
  __int64 v34; // [rsp+40h] [rbp-48h]
  __int64 v35; // [rsp+48h] [rbp-40h]
  _IRP *Irp; // [rsp+98h] [rbp+10h]
  BOOL Flags; // [rsp+A0h] [rbp+18h]
  NTSTATUS Flagsa; // [rsp+A0h] [rbp+18h]
  ULONG OpenCount; // [rsp+A8h] [rbp+20h]

  Irp = a2;
  v2 = a2;
  OpenCount = 0;
  v32 = 0;
  v34 = 0LL;
  Flags = 0;
  v31 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 24);
  v6 = *(_QWORD *)(v4 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  v8 = 1;
  if ( v7 )
  {
    v9 = *(_QWORD *)(v6 + 32);
    v35 = v9;
    v10 = *(_QWORD *)(v7 + 168);
    v33 = v10;
    v11 = *(_DWORD *)(*(_QWORD *)(v7 + 176) + 4LL);
    if ( (v11 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v9 )
      goto LABEL_107;
    v12 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v9 = 0LL;
    v35 = 0LL;
    v12 = 1;
    v10 = v33;
  }
  if ( v12 != 3 && (v12 != 2 || *(_WORD *)v7 == 1798) )
  {
LABEL_107:
    v28 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1187287LL);
    LOBYTE(v2) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, (__int64)v2, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v28;
    v30 = 1187288LL;
LABEL_111:
    NtfsStatusTraceAndDebugInternal(0LL, v28, v30);
    return v28;
  }
  v13 = *(_DWORD *)(v4 + 8);
  if ( v13 && v5 != 590400 )
  {
    v28 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1187298LL);
    LOBYTE(v2) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, (__int64)v2, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v28;
    v30 = 1187299LL;
    goto LABEL_111;
  }
  if ( v9 && (*(_DWORD *)(v9 + 4) & 0x2000) != 0 )
  {
    v28 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1187311LL);
    LOBYTE(v2) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, (__int64)v2, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v28;
    v30 = 1187312LL;
    goto LABEL_111;
  }
  if ( v5 == 590400 )
  {
    v34 = *((_QWORD *)v2 + 3);
    if ( *(_DWORD *)(v4 + 16) < 0xCu || v13 < 0x18 )
    {
      v28 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1187333LL);
      LOBYTE(v2) = 1;
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, (__int64)v2, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v28;
      v30 = 1187334LL;
      goto LABEL_111;
    }
  }
  if ( v12 != 3 || v5 == 590400 && FsRtlOplockIsSharedRequest(v2) )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    v14 = 273;
    if ( (unsigned int)(v5 - 589824) <= 8 && _bittest(&v14, v5 - 589824)
      || v5 == 589916
      || v5 == 590400 && (*(_DWORD *)(v34 + 8) & 1) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, v10, v7, 0);
      v32 = 1;
      v15 = *(_QWORD *)(v10 + 304);
      if ( v15 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
        v31 = 1;
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 304) + 24LL)
          || v12 == 3 && (v27 = *(_QWORD *)(v7 + 512)) != 0 && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v27 + 120)) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225698LL, 1187393LL);
          Flagsa = -1073741598;
LABEL_91:
          v10 = v33;
LABEL_92:
          if ( v31 )
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 304) + 136LL));
          if ( v32 )
            NtfsReleaseFcb(a1, v10);
          if ( (_BYTE)NtfsStatusDebugFlags && Flagsa )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Flagsa, 1187578LL);
          v28 = Flagsa;
          LOBYTE(v2) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal(a1, Irp, Flagsa, (__int64)v2, Flagsa >= 0);
          return v28;
        }
      }
      if ( FsRtlOplockIsSharedRequest(Irp) )
      {
        if ( v12 == 2 )
        {
          v16 = *(_QWORD *)(v7 + 552);
          if ( v16 )
            OpenCount = (unsigned __int8)FsRtlCheckLockForOplockRequest(v16, v7 + 24) == 0;
        }
      }
      else
      {
        OpenCount = *(_DWORD *)(v7 + 192);
      }
    }
    else
    {
      if ( ((unsigned int)(v5 - 589836) > 8 || !_bittest(&v14, v5 - 589836))
        && v5 != 589904
        && (v5 != 590400 || (*(_DWORD *)(v34 + 8) & 2) == 0) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1187447LL);
        Flagsa = -1073741811;
        goto LABEL_91;
      }
      NtfsAcquireSharedFcb(a1, v10, v7, 0);
      v32 = 1;
    }
    if ( v5 == 589832 || v5 == 589916 )
      goto LABEL_32;
    if ( v5 != 590400 )
    {
LABEL_35:
      Flagsa = FsRtlOplockFsctrlEx((POPLOCK)(v7 + 88), Irp, OpenCount, Flags);
      Irp = 0LL;
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v7 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
      {
        if ( *(_DWORD *)(v7 + 436)
          || (v18 = *(_QWORD *)(v7 + 552)) != 0 && *(_BYTE *)(v18 + 16)
          || (v19 = *(_QWORD *)(v7 + 176), (*(_DWORD *)(v19 + 4) & 0x2000000) != 0)
          || (*(_DWORD *)(v7 + 496) & 0x4000000) != 0
          || *(_QWORD *)(v7 + 512)
          || *(_QWORD *)(v19 + 40) )
        {
          v8 = 2;
        }
      }
      else
      {
        v8 = 0;
      }
      *(_BYTE *)(v7 + 5) = v8;
      goto LABEL_92;
    }
    if ( (*(_DWORD *)(v34 + 4) & 2) != 0 )
    {
LABEL_32:
      if ( !*(_WORD *)(v10 + 172) || (v17 = *(_QWORD *)(v35 + 72)) != 0 && (*(_DWORD *)(v17 + 4) & 1) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 1187465LL);
        Flagsa = -1073741738;
        goto LABEL_91;
      }
    }
    if ( v5 == 590400 && !FsRtlOplockIsSharedRequest(Irp) && *(_DWORD *)(v7 + 192) > 1u )
    {
      v20 = 1;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 96LL) + 8LL));
      v21 = v7 + 464;
      v22 = *(_QWORD *)(v7 + 464);
      v23 = 0LL;
      if ( v22 != v7 + 464 )
        v23 = v22 - 40;
      while ( v23 )
      {
        if ( (*(_DWORD *)(v23 + 4) & 0x88000) == 0 && (*(_DWORD *)(v23 + 8) & 0x40) != 0 )
        {
          v24 = v23;
          while ( 1 )
          {
            v25 = *(_QWORD *)(v24 + 40);
            if ( v21 == v25 )
              goto LABEL_63;
            v24 = v25 - 40;
            if ( v24 && (*(_DWORD *)(v24 + 4) & 0x88000) == 0 && (*(_DWORD *)(v24 + 8) & 0x40) != 0 )
            {
              if ( !FsRtlOplockKeysEqual(*(PFILE_OBJECT *)(v23 + 112), *(PFILE_OBJECT *)(v24 + 112)) )
              {
                v20 = 0;
                goto LABEL_63;
              }
              v21 = v7 + 464;
            }
            if ( !v24 )
              goto LABEL_63;
          }
        }
        v26 = *(_QWORD *)(v23 + 40);
        v23 = 0LL;
        if ( v21 != v26 )
          v23 = v26 - 40;
      }
LABEL_63:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 96LL) + 8LL));
      Flags = v20 != 0;
    }
    goto LABEL_35;
  }
  v28 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1187346LL);
  LOBYTE(v2) = 1;
  NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, (__int64)v2, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v30 = 1187347LL;
    goto LABEL_111;
  }
  return v28;
}
