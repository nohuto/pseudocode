/*
 * XREFs of NtfsOplockRequest @ 0x1C0100A28
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsOplockRequest(__int64 a1, _IRP *a2)
{
  __int64 v3; // r12
  int v4; // esi
  char v5; // r15
  int v6; // eax
  __int64 v7; // r9
  int v8; // edx
  __int64 v9; // rdi
  unsigned int v10; // ecx
  unsigned int v11; // eax
  __int64 v12; // r12
  int v13; // ecx
  __int64 v14; // r12
  __int64 v15; // rcx
  __int64 v16; // rax
  char v17; // r13
  _QWORD *v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // r13
  _QWORD *v21; // r13
  ULONG v22; // r9d
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  _QWORD *v26; // rsi
  __int64 v27; // rcx
  unsigned __int32 v28; // edi
  int v30; // r8d
  char v31; // [rsp+40h] [rbp-68h]
  char v32; // [rsp+41h] [rbp-67h]
  int v33; // [rsp+44h] [rbp-64h]
  __int64 v34; // [rsp+48h] [rbp-60h] BYREF
  int v35; // [rsp+50h] [rbp-58h] BYREF
  __int64 v36; // [rsp+58h] [rbp-50h]
  _WORD *v37; // [rsp+60h] [rbp-48h] BYREF
  __int64 v38[8]; // [rsp+68h] [rbp-40h] BYREF
  PIRP Irp; // [rsp+B8h] [rbp+10h]
  signed int Flags; // [rsp+C0h] [rbp+18h]
  ULONG OpenCount; // [rsp+C8h] [rbp+20h]

  Irp = a2;
  OpenCount = 0;
  v33 = 0;
  v36 = 0LL;
  v32 = 0;
  v3 = *((_QWORD *)a2 + 23);
  v4 = *(_DWORD *)(v3 + 24);
  v5 = 1;
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v3 + 48), (__int64)&v35, &v34, (__int64)&v37, (__int64)v38, 1);
  v8 = v6;
  v35 = v6;
  if ( v6 == 3 )
  {
    v9 = (__int64)v37;
  }
  else if ( v6 != 2 || (v9 = (__int64)v37, *v37 == 1798) )
  {
    v28 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1186801);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v28;
    v30 = 1186802;
LABEL_106:
    NtfsStatusTraceAndDebugInternal(0LL, v28, v30);
    return v28;
  }
  v10 = *(_DWORD *)(v3 + 8);
  if ( v10 && v4 != 590400 )
  {
    v28 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1186812);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v28;
    v30 = 1186813;
    goto LABEL_106;
  }
  if ( v38[0] && (*(_DWORD *)(v38[0] + 4) & 0x2000) != 0 )
  {
    v28 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1186825);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v28;
    v30 = 1186826;
    goto LABEL_106;
  }
  if ( v4 != 590400 )
  {
    v12 = 0LL;
    goto LABEL_11;
  }
  v11 = *(_DWORD *)(v3 + 16);
  v12 = *((_QWORD *)Irp + 3);
  v36 = v12;
  if ( v11 < 0xC || v10 < 0x18 )
  {
    v28 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1186847);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741789, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v28;
    v30 = 1186848;
    goto LABEL_106;
  }
LABEL_11:
  if ( v8 != 3 || v4 == 590400 && FsRtlOplockIsSharedRequest(Irp) )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    if ( v4 == 589916
      || (v13 = 273, (unsigned int)(v4 - 589824) <= 8) && _bittest(&v13, v4 - 589824)
      || v4 == 590400 && (*(_DWORD *)(v12 + 8) & 1) != 0 )
    {
      v14 = v34;
      NtfsAcquireExclusiveFcb(a1, v34, v9, 0);
      v33 = 1;
      v15 = *(_QWORD *)(v14 + 296);
      if ( v15 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
        v32 = 1;
        if ( *(_QWORD *)(*(_QWORD *)(v14 + 296) + 24LL)
          || v35 == 3 && (v27 = *(_QWORD *)(v9 + 512)) != 0 && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v27 + 120)) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741598, 1186907);
          Flags = -1073741598;
LABEL_89:
          v14 = v34;
LABEL_90:
          if ( v32 )
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 296) + 136LL));
          if ( v33 )
            NtfsReleaseFcb(a1, v14);
          if ( (_BYTE)NtfsStatusDebugFlags && Flags )
            NtfsStatusTraceAndDebugInternal(a1, Flags, 1187092);
          v28 = Flags;
          LOBYTE(v7) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, Flags, v7, Flags >= 0);
          return v28;
        }
      }
      if ( FsRtlOplockIsSharedRequest(Irp) )
      {
        if ( v35 == 2 )
        {
          v25 = *(_QWORD *)(v9 + 544);
          if ( v25 )
            OpenCount = (unsigned __int8)FsRtlCheckLockForOplockRequest(v25, v9 + 24) == 0;
        }
      }
      else
      {
        OpenCount = *(_DWORD *)(v9 + 192);
      }
    }
    else
    {
      if ( ((unsigned int)(v4 - 589836) > 8 || !_bittest(&v13, v4 - 589836))
        && v4 != 589904
        && (v4 != 590400 || (*(_DWORD *)(v12 + 8) & 2) == 0) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1186961);
        Flags = -1073741811;
        goto LABEL_89;
      }
      v14 = v34;
      NtfsAcquireSharedFcb(a1, v34, v9, 0);
      v33 = 1;
    }
    if ( v4 == 589916 || v4 == 589832 )
      goto LABEL_26;
    if ( v4 != 590400 )
      goto LABEL_38;
    if ( (*(_DWORD *)(v36 + 4) & 2) != 0 )
    {
LABEL_26:
      if ( !*(_WORD *)(v14 + 172) || (v16 = *(_QWORD *)(v38[0] + 72)) != 0 && (*(_DWORD *)(v16 + 4) & 1) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741738, 1186979);
        Flags = -1073741738;
        goto LABEL_89;
      }
    }
    if ( v4 == 590400 && !FsRtlOplockIsSharedRequest(Irp) && *(_DWORD *)(v9 + 192) > 1u )
    {
      v17 = 1;
      v31 = 1;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 96LL) + 8LL));
      v18 = (_QWORD *)(v9 + 464);
      if ( (_QWORD *)*v18 == v18 )
        v19 = 0LL;
      else
        v19 = *v18 - 40LL;
      while ( v19 )
      {
        if ( (*(_DWORD *)(v19 + 4) & 0x88000) == 0 && (*(_DWORD *)(v19 + 8) & 0x40) != 0 )
        {
          v20 = v19;
          do
          {
            v21 = *(_QWORD **)(v20 + 40);
            if ( v18 == v21 )
              break;
            v20 = (__int64)(v21 - 5);
            if ( v20 && (*(_DWORD *)(v20 + 4) & 0x88000) == 0 && (*(_DWORD *)(v20 + 8) & 0x40) != 0 )
            {
              if ( !FsRtlOplockKeysEqual(*(PFILE_OBJECT *)(v19 + 112), *(PFILE_OBJECT *)(v20 + 112)) )
              {
                v31 = 0;
                break;
              }
              v18 = (_QWORD *)(v9 + 464);
            }
          }
          while ( v20 );
          v17 = v31;
          break;
        }
        v26 = *(_QWORD **)(v19 + 40);
        if ( v18 == v26 )
          v19 = 0LL;
        else
          v19 = (__int64)(v26 - 5);
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 96LL) + 8LL));
      v22 = v17 != 0;
      goto LABEL_39;
    }
LABEL_38:
    v22 = 0;
LABEL_39:
    Flags = FsRtlOplockFsctrlEx((POPLOCK)(v9 + 88), Irp, OpenCount, v22);
    Irp = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)(v9 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v9 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v9 + 88)) )
    {
      if ( *(_DWORD *)(v9 + 436)
        || (v23 = *(_QWORD *)(v9 + 544)) != 0 && *(_BYTE *)(v23 + 16)
        || (v24 = *(_QWORD *)(v9 + 176), (*(_DWORD *)(v24 + 4) & 0x2000000) != 0)
        || (*(_DWORD *)(v9 + 496) & 0x4000000) != 0
        || *(_QWORD *)(v9 + 512)
        || *(_QWORD *)(v24 + 40) )
      {
        v5 = 2;
      }
    }
    else
    {
      v5 = 0;
    }
    *(_BYTE *)(v9 + 5) = v5;
    goto LABEL_90;
  }
  v28 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1186860);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, v7, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v30 = 1186861;
    goto LABEL_106;
  }
  return v28;
}
