/*
 * XREFs of NtfsCommonQueryVolumeInfo @ 0x1C00E9F70
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBDA0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C00E9ECC (NtfsQueryFsVolumeObjectIdInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C00EA4E4 (NtfsQueryFsAttributeInfo.c)
 *     NtfsQueryFsSizeInfo @ 0x1C00EA640 (NtfsQueryFsSizeInfo.c)
 *     NtfsQueryFsFullSizeInfo @ 0x1C00ED9D0 (NtfsQueryFsFullSizeInfo.c)
 *     NtfsQueryFsControlInfo @ 0x1C011AD54 (NtfsQueryFsControlInfo.c)
 */

__int64 __fastcall NtfsCommonQueryVolumeInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  char v5; // r15
  int v6; // edi
  int v7; // esi
  __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // r13
  __int64 v11; // r14
  __int64 v12; // rax
  int v13; // ecx
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r13
  unsigned __int16 v17; // cx
  unsigned int v18; // esi
  unsigned int v19; // edi
  int FsControlInfo; // r12d
  unsigned int v21; // edi
  _IRP *v22; // rsi
  __int64 v23; // rdi
  __int64 v24; // rdx
  int v25; // edx
  __int64 v26; // r9
  bool v27; // sf
  __int64 v29; // rdx
  void *v30; // rcx
  int v31; // [rsp+30h] [rbp-68h]
  __int64 v32; // [rsp+38h] [rbp-60h]
  __int64 v33; // [rsp+40h] [rbp-58h]
  __int64 v34; // [rsp+48h] [rbp-50h]
  __int64 v35; // [rsp+50h] [rbp-48h]
  __int64 v36; // [rsp+58h] [rbp-40h]
  _IRP *v37; // [rsp+A8h] [rbp+10h]
  size_t Size; // [rsp+B8h] [rbp+20h] BYREF

  v37 = a2;
  v5 = 0;
  v36 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v36 + 8);
  LODWORD(Size) = v6;
  v7 = *(_DWORD *)(v36 + 16);
  v8 = *((_QWORD *)a2 + 3);
  v35 = v8;
  v9 = *(_QWORD *)(v36 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  v34 = v10;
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
  }
  else
  {
    v14 = 1;
    v11 = v32;
  }
  if ( v14 != 1 )
  {
    if ( ((v7 - 3) & 0xFFFFFFFB) != 0 || (v29 = *(_QWORD *)(v10 + 168), (*(_DWORD *)(v29 + 4) & 0x100) != 0) )
    {
      while ( *(_DWORD *)(a1 + 256) )
      {
        v30 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
        if ( v30 )
        {
          CcUnpinData(v30);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v11 + 2232), (*(_DWORD *)(a1 + 8) & 1) != 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1901638LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901638LL);
      }
      v5 = 1;
    }
    else
    {
      NtfsAcquireSharedFcb(a1, v29, v10, 0);
    }
    if ( v5 )
    {
      if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
      {
LABEL_12:
        if ( v7 == 1 )
        {
          *(_QWORD *)v8 = *(_QWORD *)(v11 + 440);
          v16 = v11 + 240;
          *(_DWORD *)(v8 + 8) = *(_DWORD *)(*(_QWORD *)(v11 + 240) + 24LL);
          *(_BYTE *)(v8 + 16) = 1;
          v17 = *(_WORD *)(*(_QWORD *)(v11 + 240) + 6LL);
          if ( v17 > 0x40u || (v17 & 1) != 0 )
            v18 = 0;
          else
            v18 = v17;
          *(_DWORD *)(v8 + 12) = v18;
          v19 = v6 - 18;
          LODWORD(Size) = v19;
          if ( v19 >= v18 )
          {
            FsControlInfo = 0;
          }
          else
          {
            FsControlInfo = -2147483643;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 2359913LL);
            v19 = Size;
            v18 = Size;
            v34 = v33;
            v11 = v32;
          }
          memmove((void *)(v35 + 18), (const void *)(*(_QWORD *)v16 + 32LL), v18);
          v21 = v19 - v18;
          LODWORD(Size) = v21;
          v31 = FsControlInfo;
          v10 = v34;
        }
        else
        {
          v15 = 0x1C0000000uLL;
          switch ( v7 )
          {
            case 3:
              FsControlInfo = NtfsQueryFsSizeInfo(a1, v11, v8, &Size);
              v31 = FsControlInfo;
              v21 = Size;
              break;
            case 4:
              *(_QWORD *)v8 = 0LL;
              *(_DWORD *)v8 = 7;
              *(_DWORD *)(v8 + 4) = *(_DWORD *)(*(_QWORD *)(v11 + 216) + 52LL);
              v21 = v6 - 8;
              LODWORD(Size) = v21;
              FsControlInfo = 0;
              v31 = 0;
              break;
            case 5:
              FsControlInfo = NtfsQueryFsAttributeInfo(v11, v8, &Size);
              v31 = FsControlInfo;
              v21 = Size;
              break;
            case 6:
              FsControlInfo = NtfsQueryFsControlInfo(a1);
              v31 = FsControlInfo;
              v21 = Size;
              break;
            case 7:
              FsControlInfo = NtfsQueryFsFullSizeInfo(a1, v11, v8, &Size);
              v31 = FsControlInfo;
              v21 = Size;
              break;
            case 8:
              FsControlInfo = NtfsQueryFsVolumeObjectIdInfo(a1, v11, (_OWORD *)v8, &Size);
              v31 = FsControlInfo;
              v21 = Size;
              break;
            case 11:
              *(_OWORD *)v8 = *(_OWORD *)(v11 + 356);
              *(_QWORD *)(v8 + 16) = *(_QWORD *)(v11 + 372);
              *(_DWORD *)(v8 + 24) = *(_DWORD *)(v11 + 380);
              v21 = v6 - 28;
              LODWORD(Size) = v21;
              FsControlInfo = 0;
              v31 = 0;
              break;
            case 12:
              *(_DWORD *)v8 = *(_DWORD *)(v11 + 6868);
              v21 = v6 - 4;
              LODWORD(Size) = v21;
              FsControlInfo = 0;
              v31 = 0;
              break;
            default:
              FsControlInfo = -1073741811;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2359631LL);
              v31 = -1073741811;
              v21 = Size;
              v11 = v32;
              break;
          }
        }
        v22 = v37;
        *((_QWORD *)v37 + 7) = *(_DWORD *)(v36 + 8) - v21;
        v23 = *(_QWORD *)(a1 + 104);
        if ( a1 != v23 && *(_BYTE *)(a1 + 24) == 3 )
          v23 = a1;
        v24 = *(unsigned int *)(v23 + 16);
        if ( (int)v24 < 0 )
          NtfsRaiseStatusInternal(a1, v24, 0, 0, 0LL);
        if ( FsControlInfo < 0 && *(_DWORD *)(v23 + 20) )
          NtfsRaiseStatusInternal(a1, FsControlInfo, 0, 0, 0LL);
        if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
        {
          NtfsWriteUsnJournalChanges((_DWORD *)a1, v24, v15);
          NtfsCommitCurrentTransaction(a1);
          v25 = *(_DWORD *)(v23 + 16);
          if ( v25 < 0 )
            NtfsRaiseStatusInternal(a1, v25, 0, 0, 0LL);
        }
        goto LABEL_52;
      }
    }
    else if ( (*(_DWORD *)(v10 + 496) & 0x10000) == 0 )
    {
      goto LABEL_12;
    }
    v22 = v37;
    *((_QWORD *)v37 + 7) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2359571LL);
    v31 = -1073741202;
    v11 = v32;
LABEL_52:
    if ( v5 )
      ExReleaseResourceLite((PERESOURCE)(v11 + 2232));
    else
      NtfsReleaseFcb(a1, *(_QWORD *)(v10 + 168), v15);
    if ( NtfsStatusDebugFlags )
    {
      v27 = v31 < 0;
      if ( !v31 )
        goto LABEL_56;
      NtfsStatusTraceAndDebugInternal(a1, v31, 2359663LL);
    }
    v27 = v31 < 0;
LABEL_56:
    LOBYTE(v26) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v22, v31, v26, !v27);
    return (unsigned int)v31;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 2359537LL);
    a2 = v37;
  }
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 2359538LL);
  return 3221225488LL;
}
