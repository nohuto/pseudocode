/*
 * XREFs of NtfsUpdateProjectedCorruptionState @ 0x1C0141A54
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C0024688 (NtfsSetVolumeInformationFlags.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0159BC0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C019F800 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01A004C (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C011DE38 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C0132460 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsComputeCorruptionActionState @ 0x1C01A5708 (NtfsComputeCorruptionActionState.c)
 */

void __fastcall NtfsUpdateProjectedCorruptionState(int a1, __int64 a2)
{
  char v3; // r12
  struct _ERESOURCE *v4; // r13
  unsigned int v5; // edi
  unsigned int v6; // ebx
  int v7; // r8d
  char v8; // r14
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // edx
  int v14; // r9d
  int v15; // r10d
  int v16; // esi
  int v17; // r8d
  int v18; // r9d
  int v19; // r10d
  unsigned int v20; // eax
  int v21; // eax

  v3 = 0;
  v4 = (struct _ERESOURCE *)(a2 + 6872);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6872)) )
  {
    ExAcquireResourceExclusiveLite(v4, 1u);
    v3 = 1;
  }
  v5 = *(_DWORD *)(a2 + 6984);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 || (*(_DWORD *)(a2 + 4) & 0x12000004) != 0x10000000 )
  {
    v6 = 0;
    goto LABEL_9;
  }
  v6 = *(_DWORD *)(a2 + 6980);
  v7 = *(_DWORD *)(a2 + 6976);
  if ( (v6 & 0xE) != 0 && (v7 & 0x1000) != 0 )
  {
    v9 = v6 & 0xFFFFFFF1;
LABEL_14:
    if ( (v9 & 7) == 0 )
      v9 &= ~0x10u;
    v6 = v9 | 1;
    if ( (v6 & 7) != 0 )
      v6 |= 0x10u;
    goto LABEL_9;
  }
  if ( (v7 & 0x8000) != 0 && (v6 & 8) != 0 )
  {
    v10 = v6 & 0xFFFFFFF7;
    if ( (v10 & 7) == 0 )
      v10 &= ~0x10u;
    v6 = v10 | 4;
    if ( (v6 & 7) != 0 )
      v6 |= 0x10u;
  }
  if ( (v7 & 0x4000) != 0 && (v6 & 4) != 0 )
  {
    v11 = v6 & 0xFFFFFFFB;
    if ( (v11 & 7) == 0 )
      v11 &= ~0x10u;
    v6 = v11 | 1;
    if ( (v6 & 7) != 0 )
      v6 |= 0x10u;
  }
  if ( (v7 & 0x2000) != 0 && (v6 & 2) != 0 )
  {
    v9 = v6 & 0xFFFFFFFD;
    goto LABEL_14;
  }
LABEL_9:
  if ( v6 == v5 )
    goto LABEL_10;
  *(_DWORD *)(a2 + 6984) = v6;
  v12 = NtfsComputeCorruptionActionState(v6);
  if ( v12 != v15 )
  {
    *(_DWORD *)(a2 + 6988) = v12;
    if ( v14 == 1 && (v13 & 0x12000004) == 0x10000000 )
      NtfsSendVolumeCorruptionActionEvent(a1, a2);
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
  {
    v5 &= 0xFFFFFFFC;
    if ( (v5 & 7) == 0 )
      v5 &= ~0x10u;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
  {
    v6 &= 0xFFFFFFFC;
    if ( (v6 & 7) == 0 )
      v6 &= ~0x10u;
  }
  if ( v6 == v5 )
  {
LABEL_10:
    v8 = 0;
  }
  else
  {
    ExAcquireResourceExclusiveLite(&stru_1C007EEE0, 1u);
    v8 = 1;
    v16 = dword_1C007EF60;
    dword_1C007EF48 = (v6 & 1) + dword_1C007EF48 - (v5 & 1);
    dword_1C007EF4C = ((v6 >> 1) & 1) + dword_1C007EF4C - ((v5 >> 1) & 1);
    v17 = ((v6 >> 2) & 1) + dword_1C007EF50 - ((v5 >> 2) & 1);
    dword_1C007EF50 = v17;
    v18 = ((v6 >> 3) & 1) + dword_1C007EF54 - ((v5 >> 3) & 1);
    dword_1C007EF54 = v18;
    v19 = ((v6 >> 4) & 1) + dword_1C007EF58 - ((v5 >> 4) & 1);
    dword_1C007EF58 = v19;
    v20 = dword_1C007EF48 != 0;
    if ( dword_1C007EF4C )
      v20 |= 2u;
    if ( v17 )
      v20 |= 4u;
    if ( v18 )
      v20 |= 8u;
    if ( v19 )
      v20 |= 0x10u;
    if ( v20 != dword_1C007EF5C )
    {
      dword_1C007EF5C = v20;
      v21 = NtfsComputeCorruptionActionState(v20);
      if ( v21 != v16 )
      {
        dword_1C007EF60 = v21;
        if ( !dword_1C007EF70 )
          NtfsSendGlobalCorruptionActionEvent();
      }
    }
  }
  if ( v8 )
    ExReleaseResourceLite(&stru_1C007EEE0);
  if ( v3 )
    ExReleaseResourceLite(v4);
}
