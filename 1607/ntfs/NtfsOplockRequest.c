/*
 * XREFs of NtfsOplockRequest @ 0x1C00AD5FC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsOplockRequest(__int64 a1, _IRP *a2)
{
  __int64 v3; // r12
  int v4; // esi
  char v5; // r15
  int v6; // eax
  int v7; // edx
  __int64 v8; // rdi
  unsigned int v9; // ecx
  unsigned int v10; // eax
  __int64 v11; // r12
  int v12; // ecx
  __int64 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rax
  ULONG v16; // r9d
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  char v20; // r13
  _QWORD *v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // r13
  _QWORD *v24; // r13
  _QWORD *v25; // rsi
  __int64 v26; // rcx
  unsigned __int32 v27; // edi
  __int64 v29; // r8
  char v30; // [rsp+40h] [rbp-68h]
  char v31; // [rsp+41h] [rbp-67h]
  int v32; // [rsp+44h] [rbp-64h]
  __int64 v33; // [rsp+48h] [rbp-60h] BYREF
  int v34; // [rsp+50h] [rbp-58h] BYREF
  _WORD *v35; // [rsp+58h] [rbp-50h] BYREF
  __int64 v36; // [rsp+60h] [rbp-48h]
  __int64 v37[8]; // [rsp+68h] [rbp-40h] BYREF
  PIRP Irp; // [rsp+B8h] [rbp+10h]
  NTSTATUS Flags; // [rsp+C0h] [rbp+18h]
  ULONG OpenCount; // [rsp+C8h] [rbp+20h]

  Irp = a2;
  OpenCount = 0;
  v32 = 0;
  v36 = 0LL;
  v31 = 0;
  v3 = *((_QWORD *)a2 + 23);
  v4 = *(_DWORD *)(v3 + 24);
  v5 = 1;
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v3 + 48), (__int64)&v34, &v33, (__int64)&v35, (__int64)v37, 1);
  v7 = v6;
  v34 = v6;
  if ( v6 == 3 )
  {
    v8 = (__int64)v35;
  }
  else if ( v6 != 2 || (v8 = (__int64)v35, *v35 == 1798) )
  {
    v27 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1187266LL);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v27;
    v29 = 1187267LL;
LABEL_105:
    NtfsStatusTraceAndDebugInternal(0LL, v27, v29);
    return v27;
  }
  v9 = *(_DWORD *)(v3 + 8);
  if ( v9 && v4 != 590400 )
  {
    v27 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1187277LL);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v27;
    v29 = 1187278LL;
    goto LABEL_105;
  }
  if ( v37[0] && (*(_DWORD *)(v37[0] + 4) & 0x2000) != 0 )
  {
    v27 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1187290LL);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v27;
    v29 = 1187291LL;
    goto LABEL_105;
  }
  if ( v4 != 590400 )
  {
    v11 = 0LL;
    goto LABEL_11;
  }
  v10 = *(_DWORD *)(v3 + 16);
  v11 = *((_QWORD *)Irp + 3);
  v36 = v11;
  if ( v10 < 0xC || v9 < 0x18 )
  {
    v27 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1187312LL);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v27;
    v29 = 1187313LL;
    goto LABEL_105;
  }
LABEL_11:
  if ( v7 != 3 || v4 == 590400 && FsRtlOplockIsSharedRequest(Irp) )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    if ( v4 == 589916
      || (v12 = 273, (unsigned int)(v4 - 589824) <= 8) && _bittest(&v12, v4 - 589824)
      || v4 == 590400 && (*(_DWORD *)(v11 + 8) & 1) != 0 )
    {
      v13 = v33;
      NtfsAcquireExclusiveFcb(a1, v33, v8, 0);
      v32 = 1;
      v14 = *(_QWORD *)(v13 + 296);
      if ( v14 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v14 + 136), 1u);
        v31 = 1;
        if ( *(_QWORD *)(*(_QWORD *)(v13 + 296) + 24LL)
          || v34 == 3 && (v26 = *(_QWORD *)(v8 + 512)) != 0 && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v26 + 120)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 1187372LL);
          Flags = -1073741598;
LABEL_88:
          v13 = v33;
LABEL_89:
          if ( v31 )
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 296) + 136LL));
          if ( v32 )
            NtfsReleaseFcb(a1, v13);
          if ( NtfsStatusDebugFlags && Flags )
            NtfsStatusTraceAndDebugInternal(a1, Flags, 1187557LL);
          v27 = Flags;
          NtfsExtendedCompleteRequestInternal(a1, Irp, Flags, Irp != 0LL, Flags >= 0);
          return v27;
        }
      }
      if ( FsRtlOplockIsSharedRequest(Irp) )
      {
        if ( v34 == 2 )
        {
          v19 = *(_QWORD *)(v8 + 544);
          if ( v19 )
            OpenCount = (unsigned __int8)FsRtlCheckLockForOplockRequest(v19, v8 + 24) == 0;
        }
      }
      else
      {
        OpenCount = *(_DWORD *)(v8 + 192);
      }
    }
    else
    {
      if ( ((unsigned int)(v4 - 589836) > 8 || !_bittest(&v12, v4 - 589836))
        && v4 != 589904
        && (v4 != 590400 || (*(_DWORD *)(v11 + 8) & 2) == 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1187426LL);
        Flags = -1073741811;
        goto LABEL_88;
      }
      v13 = v33;
      NtfsAcquireSharedFcb(a1, v33, v8, 0);
      v32 = 1;
    }
    if ( v4 == 589916 || v4 == 589832 )
      goto LABEL_26;
    if ( v4 != 590400 )
      goto LABEL_29;
    if ( (*(_DWORD *)(v36 + 4) & 2) != 0 )
    {
LABEL_26:
      if ( !*(_WORD *)(v13 + 172) || (v15 = *(_QWORD *)(v37[0] + 72)) != 0 && (*(_DWORD *)(v15 + 4) & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 1187444LL);
        Flags = -1073741738;
        goto LABEL_88;
      }
    }
    if ( v4 == 590400 && !FsRtlOplockIsSharedRequest(Irp) && *(_DWORD *)(v8 + 192) > 1u )
    {
      v20 = 1;
      v30 = 1;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL));
      v21 = (_QWORD *)(v8 + 464);
      if ( (_QWORD *)*v21 == v21 )
        v22 = 0LL;
      else
        v22 = *v21 - 40LL;
      while ( v22 )
      {
        if ( (*(_DWORD *)(v22 + 4) & 0x88000) == 0 && (*(_DWORD *)(v22 + 8) & 0x40) != 0 )
        {
          v23 = v22;
          do
          {
            v24 = *(_QWORD **)(v23 + 40);
            if ( v21 == v24 )
              break;
            v23 = (__int64)(v24 - 5);
            if ( v23 && (*(_DWORD *)(v23 + 4) & 0x88000) == 0 && (*(_DWORD *)(v23 + 8) & 0x40) != 0 )
            {
              if ( !FsRtlOplockKeysEqual(*(PFILE_OBJECT *)(v22 + 112), *(PFILE_OBJECT *)(v23 + 112)) )
              {
                v30 = 0;
                break;
              }
              v21 = (_QWORD *)(v8 + 464);
            }
          }
          while ( v23 );
          v20 = v30;
          break;
        }
        v25 = *(_QWORD **)(v22 + 40);
        if ( v21 == v25 )
          v22 = 0LL;
        else
          v22 = (__int64)(v25 - 5);
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL));
      v16 = v20 != 0;
      goto LABEL_30;
    }
LABEL_29:
    v16 = 0;
LABEL_30:
    Flags = FsRtlOplockFsctrlEx((POPLOCK)(v8 + 88), Irp, OpenCount, v16);
    Irp = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v8 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
    {
      if ( *(_DWORD *)(v8 + 436)
        || (v17 = *(_QWORD *)(v8 + 544)) != 0 && *(_BYTE *)(v17 + 16)
        || (v18 = *(_QWORD *)(v8 + 176), (*(_DWORD *)(v18 + 4) & 0x2000000) != 0)
        || (*(_DWORD *)(v8 + 496) & 0x4000000) != 0
        || *(_QWORD *)(v8 + 512)
        || *(_QWORD *)(v18 + 40) )
      {
        v5 = 2;
      }
    }
    else
    {
      v5 = 0;
    }
    *(_BYTE *)(v8 + 5) = v5;
    goto LABEL_89;
  }
  v27 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1187325LL);
  NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v29 = 1187326LL;
    goto LABEL_105;
  }
  return v27;
}
