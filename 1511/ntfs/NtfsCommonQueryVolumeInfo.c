/*
 * XREFs of NtfsCommonQueryVolumeInfo @ 0x1C00EB690
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CA8F0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     NtfsQueryFsFullSizeInfo @ 0x1C00EB608 (NtfsQueryFsFullSizeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C00EBC30 (NtfsQueryFsAttributeInfo.c)
 *     NtfsQueryFsSizeInfo @ 0x1C00EBD7C (NtfsQueryFsSizeInfo.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C00EBEDC (NtfsQueryFsVolumeObjectIdInfo.c)
 *     NtfsQueryFsControlInfo @ 0x1C0144D28 (NtfsQueryFsControlInfo.c)
 */

__int64 __fastcall NtfsCommonQueryVolumeInfo(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  char v6; // si
  __int64 v7; // r13
  int v8; // ebx
  int v9; // r14d
  __int64 v10; // r12
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r15
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  unsigned __int16 v18; // cx
  unsigned int v19; // r14d
  unsigned int v20; // ebx
  int FsControlInfo; // r12d
  unsigned int v22; // ebx
  __int64 v23; // rcx
  __int64 v24; // r14
  __int64 v25; // rbx
  int v26; // edx
  int v27; // edx
  __int64 v28; // r9
  bool v29; // sf
  __int64 v31; // rdx
  void *v32; // rcx
  NTSTATUS v33; // [rsp+30h] [rbp-68h]
  __int64 v34; // [rsp+38h] [rbp-60h]
  __int64 v35; // [rsp+40h] [rbp-58h]
  __int64 v36; // [rsp+48h] [rbp-50h]
  __int64 v37; // [rsp+58h] [rbp-40h]
  size_t Size; // [rsp+B8h] [rbp+20h] BYREF

  v6 = 0;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 2359506);
  v7 = a2[23];
  v8 = *(_DWORD *)(v7 + 8);
  LODWORD(Size) = v8;
  v9 = *(_DWORD *)(v7 + 16);
  v10 = a2[3];
  v37 = v10;
  v11 = *(_QWORD *)(v7 + 48);
  v12 = *(_QWORD *)(v11 + 24);
  v34 = v12;
  v36 = v12;
  if ( v12 )
  {
    v13 = *(_QWORD *)(v12 + 176);
    v35 = v13;
    v14 = *(_QWORD *)(v11 + 32);
    v15 = *(_DWORD *)(v13 + 4);
    if ( (v15 & 1) == 0 && (!v14 || *(_BYTE *)(v14 + 88) != 4 || (v15 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v14 )
      v16 = *(unsigned __int8 *)(v14 + 88);
    else
      v16 = 5;
    v12 = v34;
  }
  else
  {
    v16 = 1;
    v13 = v35;
  }
  if ( v16 != 1 )
  {
    if ( ((v9 - 3) & 0xFFFFFFFB) != 0 || (v31 = *(_QWORD *)(v12 + 168), (*(_DWORD *)(v31 + 4) & 0x100) != 0) )
    {
      while ( *(_DWORD *)(a1 + 256) )
      {
        v32 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
        if ( v32 )
        {
          CcUnpinData(v32);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v13 + 2176), (*(_DWORD *)(a1 + 8) & 1) != 0) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1901484);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901484LL);
      }
      v6 = 1;
    }
    else
    {
      NtfsAcquireSharedFcb(a1, v31, v12, 0);
    }
    if ( v6 )
    {
      if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
      {
LABEL_15:
        if ( v9 == 1 )
        {
          *(_QWORD *)v10 = *(_QWORD *)(v13 + 432);
          v17 = v13 + 232;
          *(_DWORD *)(v10 + 8) = *(_DWORD *)(*(_QWORD *)(v13 + 232) + 24LL);
          *(_BYTE *)(v10 + 16) = 1;
          v18 = *(_WORD *)(*(_QWORD *)(v13 + 232) + 6LL);
          if ( v18 > 0x40u || (v18 & 1) != 0 )
            v19 = 0;
          else
            v19 = v18;
          *(_DWORD *)(v10 + 12) = v19;
          v20 = v8 - 18;
          LODWORD(Size) = v20;
          if ( v20 >= v19 )
          {
            FsControlInfo = 0;
          }
          else
          {
            FsControlInfo = -2147483643;
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 2359911);
              v17 = v13 + 232;
            }
            v20 = Size;
            v19 = Size;
            v34 = v36;
            v13 = v35;
          }
          memmove((void *)(v37 + 18), (const void *)(*(_QWORD *)v17 + 32LL), v19);
          v22 = v20 - v19;
          LODWORD(Size) = v22;
          v33 = FsControlInfo;
LABEL_24:
          v23 = v34;
        }
        else
        {
          switch ( v9 )
          {
            case 3:
              FsControlInfo = NtfsQueryFsSizeInfo(a1, v13, v10, &Size);
              v33 = FsControlInfo;
              v22 = Size;
              goto LABEL_24;
            case 4:
              *(_QWORD *)v10 = 0LL;
              *(_DWORD *)v10 = 7;
              *(_DWORD *)(v10 + 4) = *(_DWORD *)(*(_QWORD *)(v13 + 208) + 52LL);
              v22 = v8 - 8;
              LODWORD(Size) = v22;
              FsControlInfo = 0;
              v33 = 0;
              goto LABEL_24;
            case 5:
              FsControlInfo = NtfsQueryFsAttributeInfo(v13, v10, &Size);
              v33 = FsControlInfo;
              v22 = Size;
              goto LABEL_24;
            case 6:
              FsControlInfo = NtfsQueryFsControlInfo(a1);
              v33 = FsControlInfo;
              v22 = Size;
              goto LABEL_24;
            case 7:
              FsControlInfo = NtfsQueryFsFullSizeInfo(a1, v13, (_DWORD *)v10, &Size);
              v33 = FsControlInfo;
              v22 = Size;
              goto LABEL_24;
            case 8:
              FsControlInfo = NtfsQueryFsVolumeObjectIdInfo(a1, v13, v10, &Size);
              v33 = FsControlInfo;
              v22 = Size;
              goto LABEL_24;
            case 11:
              *(_OWORD *)v10 = *(_OWORD *)(v13 + 348);
              *(_QWORD *)(v10 + 16) = *(_QWORD *)(v13 + 364);
              *(_DWORD *)(v10 + 24) = *(_DWORD *)(v13 + 372);
              v22 = v8 - 28;
              LODWORD(Size) = v22;
              FsControlInfo = 0;
              v33 = 0;
              goto LABEL_24;
            case 12:
              *(_DWORD *)v10 = *(_DWORD *)(v13 + 6812);
              v22 = v8 - 4;
              LODWORD(Size) = v22;
              FsControlInfo = 0;
              v33 = 0;
              goto LABEL_24;
            default:
              FsControlInfo = -1073741811;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2359630);
              v33 = -1073741811;
              v22 = Size;
              v23 = v36;
              v34 = v36;
              v13 = v35;
              break;
          }
        }
        v24 = (__int64)a2;
        a2[7] = *(_DWORD *)(v7 + 8) - v22;
        v25 = *(_QWORD *)(a1 + 104);
        if ( a1 != v25 && *(_BYTE *)(a1 + 24) == 3 )
          v25 = a1;
        v26 = *(_DWORD *)(v25 + 16);
        if ( v26 < 0 )
          NtfsRaiseStatusInternal(a1, v26, 0, 0, 0LL);
        if ( FsControlInfo < 0 && *(_DWORD *)(v25 + 20) )
          NtfsRaiseStatusInternal(a1, FsControlInfo, 0, 0, 0LL);
        if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
        {
          NtfsWriteUsnJournalChanges((_DWORD *)a1);
          NtfsCommitCurrentTransaction(a1);
          v27 = *(_DWORD *)(v25 + 16);
          if ( v27 < 0 )
            NtfsRaiseStatusInternal(a1, v27, 0, 0, 0LL);
          v23 = v34;
        }
        goto LABEL_57;
      }
    }
    else if ( (*(_DWORD *)(v34 + 496) & 0x10000) == 0 )
    {
      goto LABEL_15;
    }
    v24 = (__int64)a2;
    a2[7] = 0LL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2359570);
    v33 = -1073741202;
    v23 = v36;
    v13 = v35;
LABEL_57:
    if ( v6 )
      ExReleaseResourceLite((PERESOURCE)(v13 + 2176));
    else
      NtfsReleaseFcb(a1, *(_QWORD *)(v23 + 168));
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v29 = v33 < 0;
      if ( !v33 )
        goto LABEL_61;
      NtfsStatusTraceAndDebugInternal(a1, v33, 2359662);
    }
    v29 = v33 < 0;
LABEL_61:
    LOBYTE(v28) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v24, v33, v28, !v29);
    return (unsigned int)v33;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741808, 2359536);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741808, a4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 2359537);
  return 3221225488LL;
}
