/*
 * XREFs of NtfsCommonQueryVolumeInfo @ 0x1C00F7090
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00C9790 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 *     NtfsQueryFsFullSizeInfo @ 0x1C00F6ECC (NtfsQueryFsFullSizeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C00F7630 (NtfsQueryFsAttributeInfo.c)
 *     NtfsQueryFsSizeInfo @ 0x1C00F7790 (NtfsQueryFsSizeInfo.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C00F78B4 (NtfsQueryFsVolumeObjectIdInfo.c)
 *     NtfsQueryFsControlInfo @ 0x1C010BB74 (NtfsQueryFsControlInfo.c)
 */

__int64 __fastcall NtfsCommonQueryVolumeInfo(__int64 a1, _IRP *a2)
{
  char v4; // si
  __int64 v5; // r13
  int v6; // ebx
  int v7; // r14d
  __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  unsigned __int16 v16; // cx
  unsigned int v17; // r14d
  unsigned int v18; // ebx
  int FsControlInfo; // r12d
  unsigned int v20; // ebx
  __int64 v21; // rcx
  _IRP *v22; // r14
  __int64 v23; // rbx
  int v24; // edx
  int v25; // edx
  bool v26; // sf
  __int64 v28; // rdx
  void *v29; // rcx
  int v30; // [rsp+30h] [rbp-68h]
  __int64 v31; // [rsp+38h] [rbp-60h]
  __int64 v32; // [rsp+40h] [rbp-58h]
  __int64 v33; // [rsp+48h] [rbp-50h]
  __int64 v34; // [rsp+58h] [rbp-40h]
  size_t Size; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 2359506LL);
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v5 + 8);
  LODWORD(Size) = v6;
  v7 = *(_DWORD *)(v5 + 16);
  v8 = *((_QWORD *)a2 + 3);
  v34 = v8;
  v9 = *(_QWORD *)(v5 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  v31 = v10;
  v33 = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 176);
    v32 = v11;
    v12 = *(_QWORD *)(v9 + 32);
    v13 = *(_DWORD *)(v11 + 4);
    if ( (v13 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v12 )
      v14 = *(unsigned __int8 *)(v12 + 88);
    else
      v14 = 5;
    v10 = v31;
  }
  else
  {
    v14 = 1;
    v11 = v32;
  }
  if ( v14 != 1 )
  {
    if ( ((v7 - 3) & 0xFFFFFFFB) != 0 || (v28 = *(_QWORD *)(v10 + 168), (*(_DWORD *)(v28 + 4) & 0x100) != 0) )
    {
      while ( *(_DWORD *)(a1 + 256) )
      {
        v29 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
        if ( v29 )
        {
          CcUnpinData(v29);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v11 + 2184), (*(_DWORD *)(a1 + 8) & 1) != 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1901494LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901494LL);
      }
      v4 = 1;
    }
    else
    {
      NtfsAcquireSharedFcb(a1, v28, v10, 0);
    }
    if ( v4 )
    {
      if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
      {
LABEL_15:
        if ( v7 == 1 )
        {
          *(_QWORD *)v8 = *(_QWORD *)(v11 + 440);
          v15 = v11 + 240;
          *(_DWORD *)(v8 + 8) = *(_DWORD *)(*(_QWORD *)(v11 + 240) + 24LL);
          *(_BYTE *)(v8 + 16) = 1;
          v16 = *(_WORD *)(*(_QWORD *)(v11 + 240) + 6LL);
          if ( v16 > 0x40u || (v16 & 1) != 0 )
            v17 = 0;
          else
            v17 = v16;
          *(_DWORD *)(v8 + 12) = v17;
          v18 = v6 - 18;
          LODWORD(Size) = v18;
          if ( v18 >= v17 )
          {
            FsControlInfo = 0;
          }
          else
          {
            FsControlInfo = -2147483643;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 2359911LL);
              v15 = v11 + 240;
            }
            v18 = Size;
            v17 = Size;
            v31 = v33;
            v11 = v32;
          }
          memmove((void *)(v34 + 18), (const void *)(*(_QWORD *)v15 + 32LL), v17);
          v20 = v18 - v17;
          LODWORD(Size) = v20;
          v30 = FsControlInfo;
LABEL_24:
          v21 = v31;
        }
        else
        {
          switch ( v7 )
          {
            case 3:
              FsControlInfo = NtfsQueryFsSizeInfo(a1, v11, v8, &Size);
              v30 = FsControlInfo;
              v20 = Size;
              goto LABEL_24;
            case 4:
              *(_QWORD *)v8 = 0LL;
              *(_DWORD *)v8 = 7;
              *(_DWORD *)(v8 + 4) = *(_DWORD *)(*(_QWORD *)(v11 + 216) + 52LL);
              v20 = v6 - 8;
              LODWORD(Size) = v20;
              FsControlInfo = 0;
              v30 = 0;
              goto LABEL_24;
            case 5:
              FsControlInfo = NtfsQueryFsAttributeInfo(v11, v8, &Size);
              v30 = FsControlInfo;
              v20 = Size;
              goto LABEL_24;
            case 6:
              FsControlInfo = NtfsQueryFsControlInfo(a1);
              v30 = FsControlInfo;
              v20 = Size;
              goto LABEL_24;
            case 7:
              FsControlInfo = NtfsQueryFsFullSizeInfo(a1, v11, (_DWORD *)v8, &Size);
              v30 = FsControlInfo;
              v20 = Size;
              goto LABEL_24;
            case 8:
              FsControlInfo = NtfsQueryFsVolumeObjectIdInfo(a1, v11, v8, &Size);
              v30 = FsControlInfo;
              v20 = Size;
              goto LABEL_24;
            case 11:
              *(_OWORD *)v8 = *(_OWORD *)(v11 + 356);
              *(_QWORD *)(v8 + 16) = *(_QWORD *)(v11 + 372);
              *(_DWORD *)(v8 + 24) = *(_DWORD *)(v11 + 380);
              v20 = v6 - 28;
              LODWORD(Size) = v20;
              FsControlInfo = 0;
              v30 = 0;
              goto LABEL_24;
            case 12:
              *(_DWORD *)v8 = *(_DWORD *)(v11 + 6820);
              v20 = v6 - 4;
              LODWORD(Size) = v20;
              FsControlInfo = 0;
              v30 = 0;
              goto LABEL_24;
            default:
              FsControlInfo = -1073741811;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2359630LL);
              v30 = -1073741811;
              v20 = Size;
              v21 = v33;
              v31 = v33;
              v11 = v32;
              break;
          }
        }
        v22 = a2;
        *((_QWORD *)a2 + 7) = *(_DWORD *)(v5 + 8) - v20;
        v23 = *(_QWORD *)(a1 + 104);
        if ( a1 != v23 && *(_BYTE *)(a1 + 24) == 3 )
          v23 = a1;
        v24 = *(_DWORD *)(v23 + 16);
        if ( v24 < 0 )
          NtfsRaiseStatusInternal(a1, v24, 0, 0, 0LL);
        if ( FsControlInfo < 0 && *(_DWORD *)(v23 + 20) )
          NtfsRaiseStatusInternal(a1, FsControlInfo, 0, 0, 0LL);
        if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCommitCurrentTransaction(a1);
          v25 = *(_DWORD *)(v23 + 16);
          if ( v25 < 0 )
            NtfsRaiseStatusInternal(a1, v25, 0, 0, 0LL);
          v21 = v31;
        }
        goto LABEL_57;
      }
    }
    else if ( (*(_DWORD *)(v31 + 496) & 0x10000) == 0 )
    {
      goto LABEL_15;
    }
    v22 = a2;
    *((_QWORD *)a2 + 7) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2359570LL);
    v30 = -1073741202;
    v21 = v33;
    v11 = v32;
LABEL_57:
    if ( v4 )
      ExReleaseResourceLite((PERESOURCE)(v11 + 2184));
    else
      NtfsReleaseFcb(a1, *(_QWORD *)(v21 + 168));
    if ( NtfsStatusDebugFlags )
    {
      v26 = v30 < 0;
      if ( !v30 )
        goto LABEL_61;
      NtfsStatusTraceAndDebugInternal(a1, v30, 2359662LL);
    }
    v26 = v30 < 0;
LABEL_61:
    NtfsExtendedCompleteRequestInternal(a1, v22, v30, 1u, !v26);
    return (unsigned int)v30;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 2359536LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 2359537LL);
  return 3221225488LL;
}
