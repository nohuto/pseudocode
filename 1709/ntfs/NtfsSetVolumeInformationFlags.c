/*
 * XREFs of NtfsSetVolumeInformationFlags @ 0x1C00294CC
 * Callers:
 *     NtfsRepairObjectId @ 0x1C00464C0 (NtfsRepairObjectId.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsDeleteUsnJournal @ 0x1C015AA9C (NtfsDeleteUsnJournal.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C01B2BD0 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01B33B4 (NtfsCorruptLogPutRecord.c)
 *     NtfsTriggerFullChkdsk @ 0x1C01BB558 (NtfsTriggerFullChkdsk.c)
 *     NtfsTriggerProactiveScan @ 0x1C01BB6E8 (NtfsTriggerProactiveScan.c)
 *     NtfsUntriggerProactiveScan @ 0x1C01BBAB8 (NtfsUntriggerProactiveScan.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01D50D4 (NtfsSetPersistentVolumeState.c)
 *     NtfsDeleteUsnSpecial @ 0x1C021A730 (NtfsDeleteUsnSpecial.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C021C2A0 (NtfsSetVcbDirtyFlag.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C012049C (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsRestartChangeValue @ 0x1C016DCD8 (NtfsRestartChangeValue.c)
 */

void __fastcall NtfsSetVolumeInformationFlags(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        char a5,
        _WORD *a6)
{
  char v10; // di
  struct _ERESOURCE *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // r9
  __int64 v15; // r8
  unsigned int v16; // r10d
  unsigned int v17; // r11d
  __int16 v18; // r9
  unsigned int v19; // r14d
  __int16 v20; // dx
  __int64 v21; // rax
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // r8
  __int64 v25; // rax
  LARGE_INTEGER v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  char v29; // cl
  __int64 v30; // rax
  __int64 v31; // rcx
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  int v35; // [rsp+28h] [rbp-100h]
  char v36; // [rsp+70h] [rbp-B8h]
  _WORD v37[2]; // [rsp+74h] [rbp-B4h] BYREF
  char v38; // [rsp+78h] [rbp-B0h]
  unsigned int v39; // [rsp+7Ch] [rbp-ACh]
  struct _ERESOURCE *v40; // [rsp+80h] [rbp-A8h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+90h] [rbp-98h]
  __int64 v43; // [rsp+98h] [rbp-90h]
  _QWORD v44[12]; // [rsp+A0h] [rbp-88h] BYREF

  v10 = 1;
  v36 = 1;
  v38 = 0;
  if ( !a2 || !*(_QWORD *)(a2 + 184) )
    return;
  *(_DWORD *)(a1 + 12) |= 0x4000u;
  memset(v44, 0, 0x58uLL);
  v11 = (struct _ERESOURCE *)(a2 + 6808);
  v40 = (struct _ERESOURCE *)(a2 + 6808);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6808)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6808), 1u);
    v38 = 1;
  }
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v44) )
  {
    v13 = v44[0] + *(unsigned __int16 *)(v44[0] + 20LL);
    v43 = v13;
    v14 = *(_QWORD *)(a2 + 184) + 168LL;
    if ( v44[6] )
      v15 = *(unsigned int *)(v44[4] + 16LL);
    else
      v15 = *(unsigned int *)(*(_QWORD *)v14 + 8LL);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 88LL) + 48LL),
      v15 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v14 + 88LL) + 484LL),
      *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v14 + 88LL) + 352LL),
      &v44[2]);
    FileOffset = (LARGE_INTEGER)v44[1];
    v16 = LODWORD(v44[0]) - LODWORD(v44[1]);
    v42 = (unsigned int)(LODWORD(v44[0]) - LODWORD(v44[1]));
    v17 = *(unsigned __int16 *)(v44[0] + 20LL) + 10;
    LODWORD(v43) = v17;
    v18 = *(_WORD *)(v13 + 10);
    v19 = *(_DWORD *)(a2 + 6916);
    v20 = a4 & a3 | v18 & ~a3;
    v37[0] = v20;
    v12 = *(_DWORD *)(a2 + 6912) & 1;
    if ( (*(_DWORD *)(a2 + 6912) & 1) != 0 && (*(_DWORD *)(a2 + 4) & 2) == 0 )
    {
      if ( (a3 & 0x100) == 0 )
      {
        if ( (v19 & 1) != 0 )
          v20 |= 0x100u;
        else
          v20 &= ~0x100u;
        v37[0] = v20;
      }
      if ( (a3 & 0x200) == 0 )
      {
        if ( (v19 & 4) != 0 )
          v20 |= 0x200u;
        else
          v20 &= ~0x200u;
        v37[0] = v20;
      }
    }
    if ( !(_DWORD)v12 || (*(_DWORD *)(a2 + 4) & 2) != 0 )
    {
      if ( (a4 & a3 & 0x300) == 0 )
      {
LABEL_11:
        if ( v20 == v18 )
        {
          v11 = v40;
          if ( a6 )
            *a6 = v20;
        }
        else
        {
          if ( a5 )
          {
            v21 = *(_QWORD *)(a2 + 184);
            if ( v44[6] )
            {
              v23 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v21 + 168) + 88LL) + 484LL);
              v24 = *(unsigned int *)(v44[4] + 16LL);
            }
            else
            {
              v22 = *(_QWORD *)(v21 + 168);
              v23 = *(_BYTE *)(*(_QWORD *)(v22 + 88) + 484LL);
              v24 = *(unsigned int *)(v22 + 8);
            }
            v25 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(a2 + 48),
                    v44[2],
                    7,
                    (__int64)v37,
                    2,
                    7,
                    v44[0] + (unsigned int)*(unsigned __int16 *)(v44[0] + 20LL) + 10,
                    2,
                    v24 << v23,
                    LOWORD(v44[0]) - LOWORD(v44[1]),
                    v17,
                    *(_DWORD *)(a2 + 352));
            v26 = FileOffset;
            *(_QWORD *)(FileOffset.QuadPart + 8) = v25;
            v16 = v42;
            v17 = v43;
          }
          else
          {
            v26 = FileOffset;
          }
          LOBYTE(v35) = 0;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsRestartChangeValue)(
            (LARGE_INTEGER)v26.QuadPart,
            v16,
            v17,
            v37,
            2,
            v35);
          if ( a6 )
            *a6 = v37[0];
          if ( !a5 )
          {
            v27 = *(_QWORD *)(a2 + 184);
            if ( v44[6] )
            {
              v29 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v27 + 168) + 88LL) + 484LL);
              v30 = *(unsigned int *)(v44[4] + 16LL);
            }
            else
            {
              v28 = *(_QWORD *)(v27 + 168);
              v29 = *(_BYTE *)(*(_QWORD *)(v28 + 88) + 484LL);
              v30 = *(unsigned int *)(v28 + 8);
            }
            FileOffset.QuadPart = v30 << v29;
            CcSetDirtyPinnedData((PVOID)v44[2], 0LL);
            NtfsCleanupAttributeContext(v31, v44);
            v36 = 0;
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 272LL) + 16LL),
              &FileOffset,
              *(_DWORD *)(a2 + 352),
              0LL);
          }
          v12 = 1LL;
          if ( (*(_DWORD *)(a2 + 6912) & 1) != 0 && (*(_DWORD *)(a2 + 4) & 2) == 0 )
          {
            v39 = v19;
            v32 = (v37[0] & 1) != 0 ? v19 | 0x10 : v19 & 0xFFFFFFEF;
            v39 = v32;
            v33 = (v37[0] & 0x100) != 0 ? v32 | 1 : v32 & 0xFFFFFFFE;
            v39 = v33;
            v34 = (v37[0] & 0x200) != 0 ? v33 | 4 : v33 & 0xFFFFFFFB;
            v39 = v34;
            if ( v34 != v19 )
            {
              *(_DWORD *)(a2 + 6916) = v34;
              NtfsUpdateProjectedCorruptionState(a1, a2);
            }
          }
          v11 = v40;
        }
        v10 = v36;
        goto LABEL_59;
      }
    }
    else
    {
      LOBYTE(v12) = (v20 & 0x300) == 0;
      if ( ((unsigned __int8)v12 & ((v19 & 2) == 0)) != 0 )
      {
        v20 &= ~1u;
LABEL_18:
        v37[0] = v20;
        goto LABEL_11;
      }
    }
    v20 |= 1u;
    goto LABEL_18;
  }
LABEL_59:
  if ( v38 )
    ExReleaseResourceLite(v11);
  if ( v10 )
    NtfsCleanupAttributeContext(v12, v44);
  *(_DWORD *)(a1 + 12) &= ~0x4000u;
}
