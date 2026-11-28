/*
 * XREFs of NtfsUpdateProjectedCorruptionState @ 0x1C01492D8
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C002411C (NtfsSetVolumeInformationFlags.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C017FEB8 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01806DC (NtfsCorruptLogPutRecord.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C018A250 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C011F1F4 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C012A238 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsComputeCorruptionActionState @ 0x1C0186624 (NtfsComputeCorruptionActionState.c)
 */

void __fastcall NtfsUpdateProjectedCorruptionState(int a1, __int64 a2)
{
  char v3; // r12
  struct _ERESOURCE *v4; // r13
  int v5; // edi
  unsigned int v6; // ebx
  int v7; // r8d
  char v8; // si
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // edx
  int v14; // r9d
  int v15; // r10d
  int v16; // r9d
  int v17; // r10d
  int v18; // r11d
  __int64 v19; // rcx
  int v20; // eax
  int v22; // [rsp+90h] [rbp+18h]

  v3 = 0;
  v4 = (struct _ERESOURCE *)(a2 + 6824);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6824)) )
  {
    ExAcquireResourceExclusiveLite(v4, 1u);
    v3 = 1;
  }
  v5 = *(_DWORD *)(a2 + 6936);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 || (*(_DWORD *)(a2 + 4) & 0x12000004) != 0x10000000 )
  {
    v6 = 0;
    goto LABEL_9;
  }
  v6 = *(_DWORD *)(a2 + 6932);
  v7 = *(_DWORD *)(a2 + 6928);
  if ( (v6 & 0xE) != 0 && (v7 & 0x1000) != 0 )
  {
    v9 = v6 & 0xFFFFFFF1;
LABEL_13:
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
    goto LABEL_13;
  }
LABEL_9:
  if ( v6 == v5 )
    goto LABEL_10;
  *(_DWORD *)(a2 + 6936) = v6;
  v12 = NtfsComputeCorruptionActionState(v6);
  if ( v12 != v15 )
  {
    *(_DWORD *)(a2 + 6940) = v12;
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
    ExAcquireResourceExclusiveLite(&stru_1C0078B80, 1u);
    v8 = 1;
    v22 = dword_1C0078C00;
    dword_1C0078BE8 = (v6 & 1) + dword_1C0078BE8 - (v5 & 1);
    dword_1C0078BEC = ((v6 & 2) != 0) + dword_1C0078BEC - ((v5 & 2) != 0);
    v16 = ((v6 & 4) != 0) + dword_1C0078BF0 - ((v5 & 4) != 0);
    dword_1C0078BF0 = v16;
    v17 = ((v6 & 8) != 0) + dword_1C0078BF4 - ((v5 & 8) != 0);
    dword_1C0078BF4 = v17;
    v18 = ((v6 & 0x10) != 0) + dword_1C0078BF8 - ((v5 & 0x10) != 0);
    dword_1C0078BF8 = v18;
    v19 = dword_1C0078BE8 != 0;
    if ( dword_1C0078BEC )
      v19 = (unsigned int)v19 | 2;
    if ( v16 )
      v19 = (unsigned int)v19 | 4;
    if ( v17 )
      v19 = (unsigned int)v19 | 8;
    if ( v18 )
      v19 = (unsigned int)v19 | 0x10;
    if ( (_DWORD)v19 != dword_1C0078BFC )
    {
      dword_1C0078BFC = v19;
      v20 = NtfsComputeCorruptionActionState(v19);
      if ( v20 != v22 )
      {
        dword_1C0078C00 = v20;
        if ( !dword_1C0078C10 )
          NtfsSendGlobalCorruptionActionEvent();
      }
    }
  }
  if ( v8 )
    ExReleaseResourceLite(&stru_1C0078B80);
  if ( v3 )
    ExReleaseResourceLite(v4);
}
