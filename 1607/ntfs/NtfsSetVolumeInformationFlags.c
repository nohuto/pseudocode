/*
 * XREFs of NtfsSetVolumeInformationFlags @ 0x1C002411C
 * Callers:
 *     NtfsRepairObjectId @ 0x1C003EDC0 (NtfsRepairObjectId.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsDeleteUsnJournal @ 0x1C0148ACC (NtfsDeleteUsnJournal.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C017FEB8 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01806DC (NtfsCorruptLogPutRecord.c)
 *     NtfsTriggerFullChkdsk @ 0x1C0189B08 (NtfsTriggerFullChkdsk.c)
 *     NtfsTriggerProactiveScan @ 0x1C0189C94 (NtfsTriggerProactiveScan.c)
 *     NtfsUntriggerProactiveScan @ 0x1C018A04C (NtfsUntriggerProactiveScan.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01A2924 (NtfsSetPersistentVolumeState.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01FED40 (NtfsDeleteUsnSpecial.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C0201E4C (NtfsSetVcbDirtyFlag.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsRestartChangeValue @ 0x1C009DD1C (NtfsRestartChangeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C01492D8 (NtfsUpdateProjectedCorruptionState.c)
 */

void __fastcall NtfsSetVolumeInformationFlags(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        char a5,
        _WORD *a6)
{
  char v10; // si
  struct _ERESOURCE *v11; // r14
  _WORD *v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // r9
  __int64 v15; // r8
  unsigned int v16; // r10d
  unsigned int v17; // r11d
  __int16 v18; // r9
  unsigned int v19; // r14d
  __int16 v20; // r8
  __int16 v21; // ax
  __int16 v22; // ax
  __int16 v23; // ax
  __int16 v24; // ax
  __int64 v25; // rax
  __int64 v26; // rdx
  char v27; // cl
  __int64 v28; // r8
  __int64 v29; // rax
  LARGE_INTEGER v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  char v33; // cl
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  int v39; // [rsp+28h] [rbp-100h]
  size_t v40; // [rsp+40h] [rbp-E8h]
  char v41; // [rsp+70h] [rbp-B8h]
  _WORD v42[2]; // [rsp+74h] [rbp-B4h] BYREF
  char v43; // [rsp+78h] [rbp-B0h]
  unsigned int v44; // [rsp+7Ch] [rbp-ACh]
  struct _ERESOURCE *v45; // [rsp+80h] [rbp-A8h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v47; // [rsp+90h] [rbp-98h]
  __int64 v48; // [rsp+98h] [rbp-90h]
  __int64 v49[12]; // [rsp+A0h] [rbp-88h] BYREF

  if ( !a2 )
    return;
  v10 = 1;
  v41 = 1;
  v43 = 0;
  if ( !*(_QWORD *)(a2 + 184) )
    return;
  *(_DWORD *)(a1 + 12) |= 0x4000u;
  memset(v49, 0, 0x58uLL);
  v11 = (struct _ERESOURCE *)(a2 + 6824);
  v45 = (struct _ERESOURCE *)(a2 + 6824);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6824)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6824), 1u);
    v43 = 1;
  }
  LODWORD(v40) = 0;
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
                          0,
                          0LL,
                          0,
                          0LL,
                          v40,
                          (__int64)v49) )
  {
    v13 = v49[0] + *(unsigned __int16 *)(v49[0] + 20);
    v48 = v13;
    v14 = *(_QWORD *)(a2 + 184) + 168LL;
    if ( v49[6] )
      v15 = *(unsigned int *)(v49[4] + 16);
    else
      v15 = *(unsigned int *)(*(_QWORD *)v14 + 8LL);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 88LL) + 48LL),
      v15 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v14 + 88LL) + 484LL),
      *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v14 + 88LL) + 352LL),
      &v49[2]);
    FileOffset = (LARGE_INTEGER)v49[1];
    v16 = LODWORD(v49[0]) - LODWORD(v49[1]);
    v47 = (unsigned int)(LODWORD(v49[0]) - LODWORD(v49[1]));
    v17 = *(unsigned __int16 *)(v49[0] + 20) + 10;
    LODWORD(v48) = v17;
    v18 = *(_WORD *)(v13 + 10);
    v19 = *(_DWORD *)(a2 + 6932);
    v20 = v18 & ~a3 | a3 & a4;
    v42[0] = v20;
    v12 = (_WORD *)(*(_DWORD *)(a2 + 6928) & 1);
    if ( (*(_DWORD *)(a2 + 6928) & 1) != 0 && (*(_DWORD *)(a2 + 4) & 2) == 0 )
    {
      if ( (a3 & 0x100) == 0 )
      {
        if ( (v19 & 1) != 0 )
          v21 = v20 | 0x100;
        else
          v21 = v20 & 0xFEFF;
        v42[0] = v21;
        v20 = v21;
      }
      if ( (a3 & 0x200) == 0 )
      {
        if ( (v19 & 4) != 0 )
          v22 = v20 | 0x200;
        else
          v22 = v20 & 0xFDFF;
        v20 = v22;
        v42[0] = v22;
      }
    }
    if ( !(_DWORD)v12 || (*(_DWORD *)(a2 + 4) & 2) != 0 )
    {
      if ( (a4 & a3 & 0x300) == 0 )
      {
LABEL_20:
        if ( v20 == v18 )
        {
          v11 = v45;
          if ( a6 )
            *a6 = v20;
        }
        else
        {
          if ( a5 )
          {
            v25 = *(_QWORD *)(a2 + 184);
            if ( v49[6] )
            {
              v27 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 88LL) + 484LL);
              v28 = *(unsigned int *)(v49[4] + 16);
            }
            else
            {
              v26 = *(_QWORD *)(v25 + 168);
              v27 = *(_BYTE *)(*(_QWORD *)(v26 + 88) + 484LL);
              v28 = *(unsigned int *)(v26 + 8);
            }
            v29 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(a2 + 48),
                    v49[2],
                    7,
                    (__int64)v42,
                    2,
                    7,
                    v49[0] + (unsigned int)*(unsigned __int16 *)(v49[0] + 20) + 10,
                    2,
                    v28 << v27,
                    LOWORD(v49[0]) - LOWORD(v49[1]),
                    v17,
                    *(_DWORD *)(a2 + 352));
            v30 = FileOffset;
            *(_QWORD *)(FileOffset.QuadPart + 8) = v29;
            v16 = v47;
            v17 = v48;
          }
          else
          {
            v30 = FileOffset;
          }
          LOBYTE(v39) = 0;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsRestartChangeValue)(
            (LARGE_INTEGER)v30.QuadPart,
            v16,
            v17,
            v42,
            2,
            v39);
          v12 = a6;
          if ( a6 )
            *a6 = v42[0];
          if ( !a5 )
          {
            v31 = *(_QWORD *)(a2 + 184);
            if ( v49[6] )
            {
              v33 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v31 + 168) + 88LL) + 484LL);
              v34 = *(unsigned int *)(v49[4] + 16);
            }
            else
            {
              v32 = *(_QWORD *)(v31 + 168);
              v33 = *(_BYTE *)(*(_QWORD *)(v32 + 88) + 484LL);
              v34 = *(unsigned int *)(v32 + 8);
            }
            FileOffset.QuadPart = v34 << v33;
            CcSetDirtyPinnedData((PVOID)v49[2], 0LL);
            NtfsCleanupAttributeContext(v35, v49);
            v41 = 0;
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 272LL) + 16LL),
              &FileOffset,
              *(_DWORD *)(a2 + 352),
              0LL);
          }
          if ( (*(_DWORD *)(a2 + 6928) & 1) != 0 && (*(_DWORD *)(a2 + 4) & 2) == 0 )
          {
            v44 = v19;
            v36 = (v42[0] & 1) != 0 ? v19 | 0x10 : v19 & 0xFFFFFFEF;
            v44 = v36;
            v37 = (v42[0] & 0x100) != 0 ? v36 | 1 : v36 & 0xFFFFFFFE;
            v44 = v37;
            v38 = (v42[0] & 0x200) != 0 ? v37 | 4 : v37 & 0xFFFFFFFB;
            v44 = v38;
            if ( v38 != v19 )
            {
              *(_DWORD *)(a2 + 6932) = v38;
              NtfsUpdateProjectedCorruptionState(a1, a2);
            }
          }
          v11 = v45;
        }
        v10 = v41;
        goto LABEL_61;
      }
      v23 = v20;
    }
    else
    {
      LOBYTE(v12) = (v20 & 0x300) == 0;
      v23 = v20;
      if ( ((unsigned __int8)v12 & ((v19 & 2) == 0)) != 0 )
      {
        v24 = v20 & 0xFFFE;
LABEL_28:
        v20 = v24;
        v42[0] = v24;
        goto LABEL_20;
      }
    }
    v24 = v23 | 1;
    goto LABEL_28;
  }
LABEL_61:
  if ( v43 )
    ExReleaseResourceLite(v11);
  if ( v10 )
    NtfsCleanupAttributeContext(v12, v49);
  *(_DWORD *)(a1 + 12) &= ~0x4000u;
}
