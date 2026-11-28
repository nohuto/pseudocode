/*
 * XREFs of NtfsDismountVolume @ 0x1C0194B98
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001B6D0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022658 (NtfsAcquireCheckpointSynchronization.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C003B894 (NtfsSetDirectWritesAllowed.c)
 *     TemplateEventDescriptor @ 0x1C003BC78 (TemplateEventDescriptor.c)
 *     Template_phzr1jhzr4hzr6 @ 0x1C003BC98 (Template_phzr1jhzr4hzr6.c)
 *     WPP_SF_qqZZ @ 0x1C003C454 (WPP_SF_qqZZ.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsRepairGetVolumeId @ 0x1C011F3F0 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C011F5A8 (NtfsFillVcbVolumeGuid.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01A9AE0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsTelemetryDismountBegin @ 0x1C01C5BCC (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C01C5CC4 (NtfsTelemetryDismountEnd.c)
 *     TxfShutdownVolume @ 0x1C01D42A0 (TxfShutdownVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 */

__int64 __fastcall NtfsDismountVolume(_QWORD *Context1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  char v4; // r12
  __int64 v5; // rax
  __int64 v6; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v8; // rbx
  PDEVICE_OBJECT v9; // r10
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // dx
  __int64 v12; // rcx
  _OWORD *v13; // rax
  __int64 v14; // rcx
  unsigned __int16 v15; // ax
  unsigned __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // esi
  __int64 v21; // r8
  int v22; // eax
  int v23; // edx
  __int64 v24; // rbx
  ULONG TimeIncrement; // eax
  unsigned __int32 v26; // ebx
  int v27; // ebx
  char v29; // [rsp+A0h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v2 + 64) = a2;
  *(_QWORD *)(v2 + 24) = Context1;
  *(_DWORD *)(v2 + 8) = -1073741823;
  *(_BYTE *)v2 = 0;
  *(_BYTE *)(v2 + 4) = 0;
  *(_BYTE *)(v2 + 1) = 0;
  v4 = 1;
  *(_BYTE *)(v2 + 3) = 1;
  *(_BYTE *)(v2 + 5) = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  *(_QWORD *)(v2 + 32) = v5;
  *(_QWORD *)(v2 + 88) = v5;
  NtfsDecodeFileObject(
    (__int64)Context1,
    v5,
    ((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 16,
    (_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 120),
    ((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 112,
    ((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 72,
    1);
  if ( Context1 && (ActivityIdThread = (_OWORD *)Context1[10]) != 0LL
    || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v6)) != 0LL )
  {
    *(_OWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = *ActivityIdThread;
    *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = ((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 136;
  }
  else
  {
    *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = 0LL;
  }
  v8 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
  *(_OWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = *(_OWORD *)(v8 + 8632);
  *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = *(_QWORD *)(v8 + 8648);
  if ( (*(_DWORD *)(v8 + 24) & 4) != 0 )
  {
    *(_OWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = *(_OWORD *)(v8 + 7824);
  }
  else
  {
    *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = 0LL;
    *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = 0LL;
  }
  if ( (Context1[1] & 0x40000) == 0 )
  {
    *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = MEMORY[0xFFFFF78000000320];
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountBegin(v2 + 128, v2 + 152, v2 + 168, v2 + 56, (Context1[1] & 1) == 0);
    *(_BYTE *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
    v4 = *(_BYTE *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 3);
    v8 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    if ( (Context1[1] & 0x40000) == 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)Context1 + 3) & 0x100000) == 0 )
      {
        v10 = *(_WORD *)(*(_QWORD *)(v8 + 240) + 6LL);
        if ( v10 > 0x40u || (v10 & 1) != 0 )
          v10 = 0;
        *(_WORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v10;
        v11 = *(_WORD *)(*(_QWORD *)(v8 + 240) + 6LL);
        if ( v11 > 0x40u || (*(_WORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2A) = v11, (v11 & 1) != 0) )
          *(_WORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2A) = 0;
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
        if ( v10 )
          *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = *(_QWORD *)(v8 + 240) + 32LL;
        if ( v9 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          WPP_SF_qqZZ(
            *((_QWORD *)v9 + 3),
            0xDu,
            (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
            Context1,
            v8,
            v2 + 40,
            v8 + 7856);
      }
      if ( (dword_1C0078E70 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      {
        *(_BYTE *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0;
        NtfsFillVcbVolumeGuid((__int64)Context1);
        v13 = (_OWORD *)Context1[10];
        if ( v13 || (v13 = (_OWORD *)IoGetActivityIdThread(v12)) != 0LL )
        {
          *(_OWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = *v13;
          *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = ((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                               + 136;
        }
        else
        {
          *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = 0LL;
        }
        NtfsRepairGetVolumeId((__int64)Context1, Context1[8], 1, v2 + 96, (_BYTE *)(v2 + 2));
        if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
        {
          v14 = *(_QWORD *)(v8 + 240);
          v15 = *(_WORD *)(v14 + 6);
          if ( v15 > 0x40u || (v16 = v15, (v15 & 1) != 0) )
            v16 = 0LL;
          Template_phzr1jhzr4hzr6(
            v8 + 7808,
            &DISMOUNT_BEGIN,
            *(const GUID **)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80),
            v16 >> 1,
            *(_WORD *)(v8 + 7856) >> 1,
            *(_QWORD *)(v8 + 7864),
            v8 + 7808,
            *(_WORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) >> 1,
            *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68),
            v16 >> 1,
            v14 + 32);
        }
        if ( *(_BYTE *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
          ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68), 0);
      }
    }
  }
  v17 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
  if ( !v17 || (*(_WORD *)(v17 + 104) & 0x200) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000022, 1188580LL);
    NtfsExtendedCompleteRequestInternal(
      (__int64)Context1,
      *(_IRP **)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40),
      -1073741790,
      1u,
      0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1188581LL);
    return 3221225506LL;
  }
  if ( (Context1[1] & 0x40000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(v8 + 6704), Executive, 0, 0, 0LL);
    if ( (dword_1C0078E70 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      TemplateEventDescriptor(
        v18,
        &DISMOUNT_NOTIFICATION_SENT,
        *(const GUID **)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80));
    FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20), 1u);
    if ( (dword_1C0078E70 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      TemplateEventDescriptor(
        v19,
        &DISMOUNT_NOTIFICATION_COMPLETE,
        *(const GUID **)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80));
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache((__int64)Context1);
    NtfsAcquireCheckpointSynchronization((__int64)Context1, v8, 16);
    *(_BYTE *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
    NtfsAcquireExclusiveVcb((__int64)Context1, (struct _ERESOURCE *)v8, 1);
    *(_BYTE *)v2 = 1;
    *(_BYTE *)(v8 + 5577) = 1;
    if ( *(_DWORD *)(v8 + 268) )
    {
      if ( (*(_DWORD *)(v8 + 4) & 2) != 0 )
      {
        if ( *(_DWORD *)(v8 + 256) == *(_DWORD *)(v8 + 252) - *(_DWORD *)(v8 + 260) - 1 )
        {
          *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
          v8 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          goto LABEL_71;
        }
        v20 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          v21 = 1188670LL;
          goto LABEL_52;
        }
      }
      else
      {
        v20 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          v21 = 1188653LL;
LABEL_52:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v21);
        }
      }
LABEL_53:
      *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v20;
      goto LABEL_73;
    }
    *(_BYTE *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 1;
    v22 = *(_DWORD *)(v8 + 4);
    if ( (v22 & 1) == 0 )
    {
      if ( (v22 & 0x800000) == 0 )
        goto LABEL_70;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1188696LL);
      v20 = -1073741202;
      goto LABEL_53;
    }
    if ( !v4 )
      break;
    ExReleaseResourceLite((PERESOURCE)(v8 + 2184));
    *(_BYTE *)v2 = 0;
    NtfsReleaseCheckpointSynchronization((__int64)Context1, v8, 16);
    *(_BYTE *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
    TxfShutdownVolume((int)Context1, 0LL);
    v4 = 0;
    *(_BYTE *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 0;
  }
  v23 = *((_DWORD *)Context1 + 2);
  if ( (v22 & 0x2000000) == 0 && (v23 & 0x40000) == 0 )
  {
    *((_DWORD *)Context1 + 88) = 8;
    *((_DWORD *)Context1 + 2) = v23 | 0x40000;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000188, 1188749LL);
    NtfsRaiseStatusInternal((__int64)Context1, -1073741432, 0, 0, 1188749LL);
  }
  NtfsFlushVolume(Context1, v8, 15);
  NtfsPerformDismountOnVcb(Context1, 0LL);
  _InterlockedOr((volatile signed __int32 *)(v8 + 4), 2u);
  v8 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
  *(_QWORD *)(v8 + 1488) = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 1LL;
  NtfsSetDirectWritesAllowed(*(_QWORD *)(v8 + 240));
LABEL_70:
  *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
LABEL_71:
  v20 = 0;
  if ( !*(_BYTE *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
    goto LABEL_74;
  _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x800000u);
  v20 = *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
LABEL_73:
  v8 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
LABEL_74:
  FsRtlDismountComplete(*(_QWORD *)(v8 + 216), (unsigned int)v20);
  NtfsReleaseCheckpointSynchronization((__int64)Context1, v8, 16);
  if ( v20 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(Context1, v8, 0LL);
  ExReleaseResourceLite((PERESOURCE)(v8 + 2184));
  if ( (int)(v20 + 0x80000000) >= 0 && v20 != -1073741202 )
    FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20), 2u);
  if ( *(_BYTE *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 5) )
  {
    v24 = MEMORY[0xFFFFF78000000320];
    if ( NtfsTelemetryGuard(0x200u) )
    {
      TimeIncrement = KeQueryTimeIncrement();
      NtfsTelemetryDismountEnd(
        v2 + 128,
        v2 + 152,
        v2 + 168,
        v2 + 56,
        *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
        (v24 - *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50)) * TimeIncrement);
    }
  }
  if ( NtfsStatusDebugFlags )
  {
    v26 = *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    if ( v26 )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, v26, 1188934LL);
  }
  v27 = *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  NtfsExtendedCompleteRequestInternal(
    (__int64)Context1,
    *(_IRP **)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40),
    v27,
    *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) != 0LL,
    v27 >= 0);
  return (unsigned int)v27;
}
