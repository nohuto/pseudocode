/*
 * XREFs of NtfsOplockRequest @ 0x1C00B1B04
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsOplockRequest(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // r15d
  __int64 v7; // rcx
  __int64 v8; // rdi
  char v9; // r14
  __int64 v10; // r9
  int v11; // ecx
  int v12; // r12d
  unsigned int v13; // ecx
  int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r12
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rcx
  char v22; // r12
  __int64 v23; // rcx
  __int64 v24; // r15
  __int64 v25; // r15
  __int64 v26; // r13
  __int64 v27; // r13
  __int64 v28; // r15
  __int64 v29; // rcx
  unsigned __int32 v30; // edi
  __int64 v32; // r8
  char v33; // [rsp+30h] [rbp-68h]
  int v34; // [rsp+34h] [rbp-64h]
  __int64 v35; // [rsp+38h] [rbp-60h]
  __int64 v36; // [rsp+40h] [rbp-58h]
  __int64 v37; // [rsp+48h] [rbp-50h]
  __int64 v38; // [rsp+50h] [rbp-48h]
  _IRP *Irp; // [rsp+A8h] [rbp+10h]
  BOOL Flags; // [rsp+B0h] [rbp+18h]
  NTSTATUS Flagsa; // [rsp+B0h] [rbp+18h]
  ULONG OpenCount; // [rsp+B8h] [rbp+20h]

  Irp = a2;
  OpenCount = 0;
  v34 = 0;
  v4 = 0LL;
  v37 = 0LL;
  Flags = 0;
  v33 = 0;
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v5 + 24);
  v7 = *(_QWORD *)(v5 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  v9 = 1;
  if ( v8 )
  {
    v10 = *(_QWORD *)(v7 + 32);
    v38 = v10;
    v35 = *(_QWORD *)(v8 + 168);
    v36 = v35;
    v11 = *(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL);
    if ( (v11 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v10 )
      goto LABEL_106;
    v12 = *(unsigned __int8 *)(v10 + 88);
    v4 = 0LL;
  }
  else
  {
    v10 = 0LL;
    v38 = 0LL;
    v12 = 1;
    v35 = v36;
  }
  if ( v12 != 3 && (v12 != 2 || *(_WORD *)v8 == 1798) )
  {
LABEL_106:
    v30 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1187216LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v30;
    v32 = 1187217LL;
LABEL_110:
    NtfsStatusTraceAndDebugInternal(0LL, v30, v32);
    return v30;
  }
  v13 = *(_DWORD *)(v5 + 8);
  if ( v13 && v6 != 590400 )
  {
    v30 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1187227LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v30;
    v32 = 1187228LL;
    goto LABEL_110;
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x2000) != 0 )
  {
    v30 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1187240LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v30;
    v32 = 1187241LL;
    goto LABEL_110;
  }
  if ( v6 == 590400 )
  {
    v4 = *((_QWORD *)a2 + 3);
    v37 = v4;
    if ( *(_DWORD *)(v5 + 16) < 0xCu || v13 < 0x18 )
    {
      v30 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1187262LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v30;
      v32 = 1187263LL;
      goto LABEL_110;
    }
  }
  if ( v12 != 3 )
  {
LABEL_16:
    *(_DWORD *)(a1 + 8) |= 1u;
    if ( v6 == 589916
      || (v14 = 273, (unsigned int)(v6 - 589824) <= 8) && _bittest(&v14, v6 - 589824)
      || v6 == 590400 && (*(_DWORD *)(v4 + 8) & 1) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, v35, v8, 0);
      v34 = 1;
      v15 = *(_QWORD *)(v35 + 304);
      if ( v15 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
        v33 = 1;
        if ( *(_QWORD *)(*(_QWORD *)(v35 + 304) + 24LL)
          || v12 == 3 && (v29 = *(_QWORD *)(v8 + 512)) != 0 && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v29 + 120)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 1187322LL);
          Flagsa = -1073741598;
LABEL_90:
          v19 = v36;
LABEL_91:
          if ( v33 )
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v19 + 304) + 136LL));
          if ( v34 )
            NtfsReleaseFcb(a1, v19, v5);
          if ( NtfsStatusDebugFlags && Flagsa )
            NtfsStatusTraceAndDebugInternal(a1, Flagsa, 1187507LL);
          v30 = Flagsa;
          LOBYTE(v10) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal(a1, Irp, Flagsa, v10, Flagsa >= 0);
          return v30;
        }
      }
      if ( FsRtlOplockIsSharedRequest(Irp) )
      {
        if ( v12 == 2 )
        {
          v16 = *(_QWORD *)(v8 + 544);
          if ( v16 )
            OpenCount = (unsigned __int8)FsRtlCheckLockForOplockRequest(v16, v8 + 24) == 0;
        }
      }
      else
      {
        OpenCount = *(_DWORD *)(v8 + 192);
      }
      v17 = v35;
    }
    else
    {
      if ( ((unsigned int)(v6 - 589836) > 8 || !_bittest(&v14, v6 - 589836))
        && v6 != 589904
        && (v6 != 590400 || (*(_DWORD *)(v4 + 8) & 2) == 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1187376LL);
        Flagsa = -1073741811;
        goto LABEL_90;
      }
      v17 = v35;
      NtfsAcquireSharedFcb(a1, v35, v8, 0);
      v34 = 1;
    }
    if ( v6 == 589916 || v6 == 589832 )
      goto LABEL_33;
    if ( v6 != 590400 )
    {
LABEL_36:
      Flagsa = FsRtlOplockFsctrlEx((POPLOCK)(v8 + 88), Irp, OpenCount, Flags);
      Irp = 0LL;
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v8 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
      {
        if ( *(_DWORD *)(v8 + 436)
          || (v20 = *(_QWORD *)(v8 + 544)) != 0 && *(_BYTE *)(v20 + 16)
          || (v21 = *(_QWORD *)(v8 + 176), (*(_DWORD *)(v21 + 4) & 0x2000000) != 0)
          || (*(_DWORD *)(v8 + 496) & 0x4000000) != 0
          || *(_QWORD *)(v8 + 512)
          || *(_QWORD *)(v21 + 40) )
        {
          v9 = 2;
        }
      }
      else
      {
        v9 = 0;
      }
      *(_BYTE *)(v8 + 5) = v9;
      v19 = v35;
      goto LABEL_91;
    }
    if ( (*(_DWORD *)(v37 + 4) & 2) != 0 )
    {
LABEL_33:
      if ( !*(_WORD *)(v17 + 172) || (v18 = *(_QWORD *)(v38 + 72)) != 0 && (*(_DWORD *)(v18 + 4) & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 1187394LL);
        Flagsa = -1073741738;
        goto LABEL_90;
      }
    }
    if ( v6 == 590400 && !FsRtlOplockIsSharedRequest(Irp) && *(_DWORD *)(v8 + 192) > 1u )
    {
      v22 = 1;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL));
      v23 = v8 + 464;
      v24 = *(_QWORD *)(v8 + 464);
      if ( v24 == v8 + 464 )
        v25 = 0LL;
      else
        v25 = v24 - 40;
      while ( v25 )
      {
        if ( (*(_DWORD *)(v25 + 4) & 0x88000) == 0 && (*(_DWORD *)(v25 + 8) & 0x40) != 0 )
        {
          v26 = v25;
          while ( 1 )
          {
            v27 = *(_QWORD *)(v26 + 40);
            if ( v23 == v27 )
              goto LABEL_61;
            v26 = v27 - 40;
            if ( v26 && (*(_DWORD *)(v26 + 4) & 0x88000) == 0 && (*(_DWORD *)(v26 + 8) & 0x40) != 0 )
            {
              if ( !FsRtlOplockKeysEqual(*(PFILE_OBJECT *)(v25 + 112), *(PFILE_OBJECT *)(v26 + 112)) )
              {
                v22 = 0;
                goto LABEL_61;
              }
              v23 = v8 + 464;
            }
            if ( !v26 )
              goto LABEL_61;
          }
        }
        v28 = *(_QWORD *)(v25 + 40);
        if ( v23 == v28 )
          v25 = 0LL;
        else
          v25 = v28 - 40;
      }
LABEL_61:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL));
      Flags = v22 != 0;
    }
    goto LABEL_36;
  }
  if ( v6 == 590400 && FsRtlOplockIsSharedRequest(a2) )
  {
    v4 = v37;
    goto LABEL_16;
  }
  v30 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1187275LL);
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v10, 0);
  if ( NtfsStatusDebugFlags )
  {
    v32 = 1187276LL;
    goto LABEL_110;
  }
  return v30;
}
