/*
 * XREFs of NtfsUpdateProjectedCorruptionState @ 0x1C012049C
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C00294CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C01203C0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C01B2BD0 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01B33B4 (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C0131338 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C0158E14 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsComputeCorruptionActionState @ 0x1C01B833C (NtfsComputeCorruptionActionState.c)
 */

void __fastcall NtfsUpdateProjectedCorruptionState(__int64 a1, __int64 a2)
{
  char v3; // r15
  char v4; // r13
  struct _ERESOURCE *v5; // r12
  unsigned int v6; // edi
  unsigned int v7; // ebx
  int v8; // edx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // r8d
  int v14; // r9d
  int v15; // r10d
  int v16; // esi
  int v17; // r8d
  int v18; // r9d
  int v19; // r10d
  unsigned int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8

  v3 = 0;
  v4 = 0;
  v5 = (struct _ERESOURCE *)(a2 + 6808);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6808)) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v3 = 1;
  }
  v6 = *(_DWORD *)(a2 + 6920);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 || (*(_DWORD *)(a2 + 4) & 0x12000004) != 0x10000000 )
  {
    v7 = 0;
    goto LABEL_5;
  }
  v7 = *(_DWORD *)(a2 + 6916);
  v8 = *(_DWORD *)(a2 + 6912);
  if ( (v7 & 0xE) != 0 && (v8 & 0x1000) != 0 )
  {
    v9 = v7 & 0xFFFFFFF1;
LABEL_14:
    if ( (v9 & 7) == 0 )
      v9 &= ~0x10u;
    v7 = v9 | 1;
    if ( (v7 & 7) != 0 )
      v7 |= 0x10u;
    goto LABEL_5;
  }
  if ( (v8 & 0x8000) != 0 && (v7 & 8) != 0 )
  {
    v10 = v7 & 0xFFFFFFF7;
    if ( (v10 & 7) == 0 )
      v10 &= ~0x10u;
    v7 = v10 | 4;
    if ( (v7 & 7) != 0 )
      v7 |= 0x10u;
  }
  if ( (v8 & 0x4000) != 0 && (v7 & 4) != 0 )
  {
    v11 = v7 & 0xFFFFFFFB;
    if ( (v11 & 7) == 0 )
      v11 &= ~0x10u;
    v7 = v11 | 1;
    if ( (v7 & 7) != 0 )
      v7 |= 0x10u;
  }
  if ( (v8 & 0x2000) != 0 && (v7 & 2) != 0 )
  {
    v9 = v7 & 0xFFFFFFFD;
    goto LABEL_14;
  }
LABEL_5:
  if ( v7 != v6 )
  {
    *(_DWORD *)(a2 + 6920) = v7;
    v12 = NtfsComputeCorruptionActionState(v7);
    if ( v12 != v15 )
    {
      *(_DWORD *)(a2 + 6924) = v12;
      if ( v14 == 1 && (v13 & 0x12000004) == 0x10000000 )
        NtfsSendVolumeCorruptionActionEvent(a1, a2);
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
    {
      v6 &= 0xFFFFFFFC;
      if ( (v6 & 7) == 0 )
        v6 &= ~0x10u;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
    {
      v7 &= 0xFFFFFFFC;
      if ( (v7 & 7) == 0 )
        v7 &= ~0x10u;
    }
    if ( v7 != v6 )
    {
      ExAcquireResourceExclusiveLite(&stru_1C0083F00, 1u);
      v4 = 1;
      v16 = dword_1C0083F80;
      dword_1C0083F68 = (v7 & 1) + dword_1C0083F68 - (v6 & 1);
      dword_1C0083F6C = ((v7 >> 1) & 1) + dword_1C0083F6C - ((v6 >> 1) & 1);
      v17 = ((v7 >> 2) & 1) + dword_1C0083F70 - ((v6 >> 2) & 1);
      dword_1C0083F70 = v17;
      v18 = ((v7 >> 3) & 1) + dword_1C0083F74 - ((v6 >> 3) & 1);
      dword_1C0083F74 = v18;
      v19 = ((v7 >> 4) & 1) + dword_1C0083F78 - ((v6 >> 4) & 1);
      dword_1C0083F78 = v19;
      v20 = dword_1C0083F68 != 0;
      if ( dword_1C0083F6C )
        v20 |= 2u;
      if ( v17 )
        v20 |= 4u;
      if ( v18 )
        v20 |= 8u;
      if ( v19 )
        v20 |= 0x10u;
      if ( v20 != dword_1C0083F7C )
      {
        dword_1C0083F7C = v20;
        v21 = NtfsComputeCorruptionActionState(v20);
        if ( v21 != v16 )
        {
          dword_1C0083F80 = v21;
          if ( !dword_1C0083F90 )
            NtfsSendGlobalCorruptionActionEvent(v23, v22, v24);
        }
      }
    }
  }
  if ( v4 )
    ExReleaseResourceLite(&stru_1C0083F00);
  if ( v3 )
    ExReleaseResourceLite(v5);
}
