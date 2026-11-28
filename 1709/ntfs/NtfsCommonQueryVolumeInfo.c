/*
 * XREFs of NtfsCommonQueryVolumeInfo @ 0x1C0117950
 * Callers:
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00D3270 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsQueryFsFullSizeInfo @ 0x1C01178CC (NtfsQueryFsFullSizeInfo.c)
 *     NtfsQueryFsSizeInfo @ 0x1C0117E30 (NtfsQueryFsSizeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C0117F60 (NtfsQueryFsAttributeInfo.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C01180CC (NtfsQueryFsVolumeObjectIdInfo.c)
 *     NtfsQueryFsControlInfo @ 0x1C0118178 (NtfsQueryFsControlInfo.c)
 */

__int64 __fastcall NtfsCommonQueryVolumeInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  int v6; // r14d
  int v7; // esi
  __int64 v8; // r13
  __int64 v9; // rax
  __int64 v10; // r12
  __int64 v11; // r15
  __int64 v12; // rax
  int v13; // ecx
  int v14; // eax
  char v15; // cl
  int v16; // esi
  __int64 v17; // rdx
  unsigned __int16 v18; // cx
  unsigned int v19; // r12d
  unsigned int v20; // r14d
  int v21; // esi
  unsigned int v22; // r14d
  _IRP *v23; // r13
  __int64 v24; // r14
  int v25; // edx
  int v26; // esi
  int FsControlInfo; // eax
  int v28; // esi
  int v29; // esi
  int v30; // esi
  int v31; // esi
  int v32; // esi
  int v33; // esi
  int v34; // edx
  __int64 v35; // r9
  unsigned int v36; // esi
  __int64 v38; // rdx
  void *v39; // rcx
  int v40; // [rsp+30h] [rbp-68h]
  __int64 v41; // [rsp+38h] [rbp-60h]
  __int64 v42; // [rsp+40h] [rbp-58h]
  __int64 v43; // [rsp+48h] [rbp-50h]
  __int64 v44; // [rsp+58h] [rbp-40h]
  _IRP *v45; // [rsp+A8h] [rbp+10h]
  char v46; // [rsp+B0h] [rbp+18h]
  size_t Size; // [rsp+B8h] [rbp+20h] BYREF

  v45 = a2;
  v5 = 0;
  v46 = 0;
  v44 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v44 + 8);
  LODWORD(Size) = v6;
  v7 = *(_DWORD *)(v44 + 16);
  v8 = *((_QWORD *)a2 + 3);
  v9 = *(_QWORD *)(v44 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  v43 = v10;
  v42 = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 176);
    v41 = v11;
    v12 = *(_QWORD *)(v9 + 32);
    v13 = *(_DWORD *)(v11 + 4);
    if ( (v13 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v12 )
      v14 = *(unsigned __int8 *)(v12 + 88);
    else
      v14 = 5;
  }
  else
  {
    v14 = 1;
    v11 = v41;
  }
  if ( v14 != 1 )
  {
    if ( ((v7 - 3) & 0xFFFFFFFB) != 0 || (v38 = *(_QWORD *)(v10 + 168), (*(_DWORD *)(v38 + 4) & 0x100) != 0) )
    {
      while ( *(_DWORD *)(a1 + 256) )
      {
        v39 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
        if ( v39 )
        {
          CcUnpinData(v39);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v11 + 2232), *(_BYTE *)(a1 + 8) & 1) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901642LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901642LL);
      }
      v15 = 1;
      v46 = 1;
    }
    else
    {
      NtfsAcquireSharedFcb(a1, v38, v10, 0);
      v15 = 0;
    }
    if ( v15 )
    {
      if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
        goto LABEL_12;
    }
    else if ( (*(_DWORD *)(v10 + 496) & 0x10000) == 0 )
    {
LABEL_12:
      v16 = v7 - 1;
      if ( !v16 )
      {
        *(_QWORD *)v8 = *(_QWORD *)(v11 + 440);
        v17 = v11 + 240;
        *(_DWORD *)(v8 + 8) = *(_DWORD *)(*(_QWORD *)(v11 + 240) + 24LL);
        *(_BYTE *)(v8 + 16) = 1;
        v18 = *(_WORD *)(*(_QWORD *)(v11 + 240) + 6LL);
        if ( v18 > 0x40u || (v19 = v18, (v18 & 1) != 0) )
          v19 = 0;
        *(_DWORD *)(v8 + 12) = v19;
        v20 = v6 - 18;
        LODWORD(Size) = v20;
        if ( v20 >= v19 )
        {
          v21 = 0;
        }
        else
        {
          v21 = -2147483643;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2359913LL);
            v17 = v11 + 240;
          }
          v20 = Size;
          v19 = Size;
          v43 = v42;
          v11 = v41;
        }
        memmove((void *)(v8 + 18), (const void *)(*(_QWORD *)v17 + 32LL), v19);
        v22 = v20 - v19;
        LODWORD(Size) = v22;
        v40 = v21;
        v10 = v43;
        goto LABEL_20;
      }
      v26 = v16 - 2;
      if ( !v26 )
      {
        FsControlInfo = NtfsQueryFsSizeInfo(a1, v11, v8, &Size);
LABEL_29:
        v21 = FsControlInfo;
        v40 = FsControlInfo;
        v22 = Size;
        goto LABEL_20;
      }
      v28 = v26 - 1;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( !v29 )
        {
          FsControlInfo = NtfsQueryFsAttributeInfo(v11, v8, &Size);
          goto LABEL_29;
        }
        v30 = v29 - 1;
        if ( !v30 )
        {
          FsControlInfo = NtfsQueryFsControlInfo(a1);
          goto LABEL_29;
        }
        v31 = v30 - 1;
        if ( !v31 )
        {
          FsControlInfo = NtfsQueryFsFullSizeInfo(a1, v11, (_DWORD *)v8, &Size);
          goto LABEL_29;
        }
        v32 = v31 - 1;
        if ( !v32 )
        {
          FsControlInfo = NtfsQueryFsVolumeObjectIdInfo(a1, v11, v8, &Size);
          goto LABEL_29;
        }
        v33 = v32 - 3;
        if ( v33 )
        {
          if ( v33 != 1 )
          {
            v21 = -1073741811;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2359631LL);
            v40 = -1073741811;
            v22 = Size;
            v11 = v41;
            goto LABEL_20;
          }
          *(_DWORD *)v8 = *(_DWORD *)(v11 + 6804);
          v22 = v6 - 4;
        }
        else
        {
          *(_OWORD *)v8 = *(_OWORD *)(v11 + 356);
          *(_QWORD *)(v8 + 16) = *(_QWORD *)(v11 + 372);
          *(_DWORD *)(v8 + 24) = *(_DWORD *)(v11 + 380);
          v22 = v6 - 28;
        }
      }
      else
      {
        *(_QWORD *)v8 = 0LL;
        *(_DWORD *)v8 = 7;
        *(_DWORD *)(v8 + 4) = *(_DWORD *)(*(_QWORD *)(v11 + 216) + 52LL);
        v22 = v6 - 8;
      }
      LODWORD(Size) = v22;
      v21 = 0;
      v40 = 0;
LABEL_20:
      v23 = v45;
      *((_QWORD *)v45 + 7) = *(_DWORD *)(v44 + 8) - v22;
      v24 = *(_QWORD *)(a1 + 104);
      if ( a1 != v24 && *(_BYTE *)(a1 + 24) == 3 )
        v24 = a1;
      v25 = *(_DWORD *)(v24 + 16);
      if ( v25 < 0 )
        NtfsRaiseStatusInternal(a1, v25, 0, 0, 0LL);
      if ( v21 < 0 && *(_DWORD *)(v24 + 20) )
        NtfsRaiseStatusInternal(a1, v21, 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v34 = *(_DWORD *)(v24 + 16);
        if ( v34 < 0 )
          NtfsRaiseStatusInternal(a1, v34, 0, 0, 0LL);
      }
LABEL_60:
      if ( v46 )
        ExReleaseResourceLite((PERESOURCE)(v11 + 2232));
      else
        NtfsReleaseFcb(a1, *(_QWORD *)(v10 + 168));
      if ( (_BYTE)NtfsStatusDebugFlags && v40 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v40, 2359663LL);
      v36 = v40;
      LOBYTE(v5) = v40 >= 0;
      LOBYTE(v35) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v23, v40, v35, v5);
      return v36;
    }
    v23 = v45;
    *((_QWORD *)v45 + 7) = 0LL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2359571LL);
    v40 = -1073741202;
    v11 = v41;
    goto LABEL_60;
  }
  v36 = -1073741808;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 2359537LL);
    a2 = v45;
  }
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2359538LL);
  return v36;
}
