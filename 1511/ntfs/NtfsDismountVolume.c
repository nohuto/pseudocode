/*
 * XREFs of NtfsDismountVolume @ 0x1C013DB50
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001DF0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsTelemetryGuard @ 0x1C0001E8C (NtfsTelemetryGuard.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00212B4 (NtfsAcquireCheckpointSynchronization.c)
 *     TemplateEventDescriptor @ 0x1C0027B14 (TemplateEventDescriptor.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C0027B34 (NtfsSetDirectWritesAllowed.c)
 *     Template_phzr1jhzr4hzr6 @ 0x1C0027C68 (Template_phzr1jhzr4hzr6.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqZZ @ 0x1C003D7D8 (WPP_SF_qqZZ.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C01086FC (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C010E4A8 (NtfsFillVcbVolumeGuid.c)
 *     TxfShutdownVolume @ 0x1C013E180 (TxfShutdownVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsTelemetryDismountBegin @ 0x1C013FBEC (NtfsTelemetryDismountBegin.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C0140E50 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsTelemetryDismountEnd @ 0x1C0140E74 (NtfsTelemetryDismountEnd.c)
 */

__int64 __fastcall NtfsDismountVolume(_QWORD *Context1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  char v4; // r15
  char v5; // r12
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  _OWORD *ActivityIdThread; // rax
  __int64 v10; // rbx
  PDEVICE_OBJECT v11; // r10
  __int64 v12; // rcx
  _OWORD *v13; // rax
  __int64 v14; // rcx
  unsigned __int16 v15; // ax
  unsigned __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  int v21; // edx
  int v22; // esi
  int v23; // r8d
  __int64 v24; // r9
  __int64 v25; // rbx
  ULONG TimeIncrement; // eax
  int v27; // ebx
  __int64 v28; // rdx
  unsigned __int16 v30; // cx
  unsigned __int16 v31; // dx
  NTSTATUS v32; // ebx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-80h]
  char v34; // [rsp+A0h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v2 + 64) = a2;
  *(_QWORD *)(v2 + 24) = Context1;
  *(_DWORD *)(v2 + 8) = -1073741823;
  *(_BYTE *)v2 = 0;
  *(_BYTE *)(v2 + 4) = 0;
  *(_BYTE *)(v2 + 1) = 0;
  v4 = 1;
  v5 = 1;
  *(_BYTE *)(v2 + 12) = 1;
  *(_BYTE *)(v2 + 3) = 0;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  *(_QWORD *)(v2 + 32) = v6;
  *(_QWORD *)(v2 + 72) = v6;
  NtfsDecodeFileObject(
    (int)Context1,
    v6,
    ((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 16,
    (_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 112),
    ((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 120,
    ((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 80,
    1);
  if ( Context1 && (ActivityIdThread = (_OWORD *)Context1[10]) != 0LL
    || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v7)) != 0LL )
  {
    *(_OWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = *ActivityIdThread;
    *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = ((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 136;
  }
  else
  {
    *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = 0LL;
  }
  v10 = *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
  *(_OWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = *(_OWORD *)(v10 + 8472);
  *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = *(_QWORD *)(v10 + 8488);
  if ( (*(_DWORD *)(v10 + 24) & 4) != 0 )
  {
    *(_OWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = *(_OWORD *)(v10 + 7800);
  }
  else
  {
    *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = 0LL;
    *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = 0LL;
  }
  if ( (Context1[1] & 0x40000) == 0 )
  {
    *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = MEMORY[0xFFFFF78000000320];
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountBegin(v2 + 128, v2 + 152, v2 + 168, v2 + 56, (Context1[1] & 1) == 0);
    *(_BYTE *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 1;
    v5 = *(_BYTE *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
    v10 = *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    if ( (Context1[1] & 0x40000) == 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)Context1 + 3) & 0x100000) == 0 )
      {
        v30 = *(_WORD *)(*(_QWORD *)(v10 + 232) + 6LL);
        if ( v30 > 0x40u || (v30 & 1) != 0 )
          v30 = 0;
        *(_WORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v30;
        v31 = *(_WORD *)(*(_QWORD *)(v10 + 232) + 6LL);
        if ( v31 > 0x40u || (*(_WORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2A) = v31, (v31 & 1) != 0) )
          *(_WORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2A) = 0;
        *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
        if ( v30 )
          *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = *(_QWORD *)(v10 + 232) + 32LL;
        if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          WPP_SF_qqZZ(
            *((_QWORD *)v11 + 3),
            0xEu,
            (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids,
            Context1,
            v10,
            v2 + 40,
            v10 + 7832);
      }
      if ( (dword_1C0073F50 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
      {
        *(_BYTE *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0;
        NtfsFillVcbVolumeGuid((__int64)Context1);
        v13 = (_OWORD *)Context1[10];
        if ( v13 || (v13 = (_OWORD *)IoGetActivityIdThread(v12)) != 0LL )
        {
          *(_OWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = *v13;
          *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = ((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                               + 136;
        }
        else
        {
          *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = 0LL;
        }
        NtfsRepairGetVolumeId((__int64)Context1, Context1[8], 1, v2 + 88, (_BYTE *)(v2 + 2));
        if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
        {
          v14 = *(_QWORD *)(v10 + 232);
          v15 = *(_WORD *)(v14 + 6);
          if ( v15 > 0x40u || (v16 = v15, (v15 & 1) != 0) )
            v16 = 0LL;
          LOWORD(Timeout) = *(_WORD *)(v10 + 7832) >> 1;
          Template_phzr1jhzr4hzr6(
            v10 + 7800,
            &DISMOUNT_BEGIN,
            *(const GUID **)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80),
            v10,
            Timeout,
            *(_QWORD *)(v10 + 7840),
            v10 + 7800,
            *(_WORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) >> 1,
            *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
            v16 >> 1,
            v14 + 32);
        }
        if ( *(_BYTE *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
          ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60), 0);
      }
    }
  }
  v17 = *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
  if ( !v17 || (*(_WORD *)(v17 + 104) & 0x200) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741790, 1188039);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(
      (__int64)Context1,
      *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40),
      -1073741790,
      v8,
      0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1188040);
    return 3221225506LL;
  }
  if ( (Context1[1] & 0x40000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(v10 + 6696), Executive, 0, 0, 0LL);
    if ( (dword_1C0073F50 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
      TemplateEventDescriptor(
        v18,
        &DISMOUNT_NOTIFICATION_SENT,
        *(const GUID **)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80));
    FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20), 1u);
    if ( (dword_1C0073F50 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
      TemplateEventDescriptor(
        v19,
        &DISMOUNT_NOTIFICATION_COMPLETE,
        *(const GUID **)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80));
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache((__int64)Context1);
    NtfsAcquireCheckpointSynchronization((__int64)Context1, v10, 16);
    *(_BYTE *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
    NtfsAcquireExclusiveVcb((__int64)Context1, v10, 1);
    *(_BYTE *)v2 = 1;
    *(_BYTE *)(v10 + 5569) = 1;
    if ( *(_DWORD *)(v10 + 260) )
    {
      if ( (*(_DWORD *)(v10 + 4) & 2) != 0 )
      {
        if ( *(_DWORD *)(v10 + 248) == *(_DWORD *)(v10 + 244) - *(_DWORD *)(v10 + 252) - 1 )
        {
          *(_DWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
          v4 = *(_BYTE *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
          v10 = *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          goto LABEL_38;
        }
        v22 = -1073741790;
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_49:
          *(_DWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v22;
          v10 = *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          goto LABEL_57;
        }
        v23 = 1188129;
      }
      else
      {
        v22 = -1073741790;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_49;
        v23 = 1188112;
      }
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v23);
      goto LABEL_49;
    }
    *(_BYTE *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 1;
    v20 = *(_DWORD *)(v10 + 4);
    if ( (v20 & 1) == 0 )
    {
      if ( (v20 & 0x800000) == 0 )
        goto LABEL_37;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1188155);
      v22 = -1073741202;
      goto LABEL_49;
    }
    if ( !v5 )
      break;
    ExReleaseResourceLite((PERESOURCE)(v10 + 2176));
    *(_BYTE *)v2 = 0;
    NtfsReleaseCheckpointSynchronization((__int64)Context1, v10, 16);
    *(_BYTE *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
    TxfShutdownVolume((_DWORD)Context1, 0LL);
    v5 = 0;
  }
  v21 = *((_DWORD *)Context1 + 2);
  if ( (v21 & 0x40000) == 0 && (v20 & 0x2000000) == 0 )
  {
    *((_DWORD *)Context1 + 88) = 8;
    *((_DWORD *)Context1 + 2) = v21 | 0x40000;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741432, 1188208);
    NtfsRaiseStatusInternal((__int64)Context1, -1073741432, 0, 0, 1188208LL);
  }
  NtfsFlushVolume(Context1, v10, 15LL);
  NtfsPerformDismountOnVcb(Context1, 0LL);
  *(_DWORD *)(v10 + 4) |= 2u;
  *(_QWORD *)(v10 + 1480) = *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 1LL;
  NtfsSetDirectWritesAllowed(*(_QWORD *)(v10 + 232));
LABEL_37:
  *(_DWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
LABEL_38:
  v22 = 0;
  if ( v4 )
    *(_DWORD *)(v10 + 4) |= 0x800000u;
LABEL_57:
  FsRtlDismountComplete(*(_QWORD *)(v10 + 208), (unsigned int)v22);
  NtfsReleaseCheckpointSynchronization((__int64)Context1, v10, 16);
  if ( v22 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(Context1, v10, 0LL);
  ExReleaseResourceLite((PERESOURCE)(v10 + 2176));
  if ( (int)(v22 + 0x80000000) >= 0 && v22 != -1073741202 )
    FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20), 2u);
  if ( *(_BYTE *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 3) )
  {
    v25 = MEMORY[0xFFFFF78000000320];
    if ( NtfsTelemetryGuard(0x200u) )
    {
      TimeIncrement = KeQueryTimeIncrement();
      NtfsTelemetryDismountEnd(
        v2 + 128,
        v2 + 152,
        v2 + 168,
        v2 + 56,
        *(_DWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
        (v25 - *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68)) * TimeIncrement);
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v32 = *(_DWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    if ( v32 )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, v32, 1188336);
  }
  v27 = *(_DWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  v28 = *(_QWORD *)(((unsigned __int64)&v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
  LOBYTE(v24) = v28 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, v28, v27, v24, v27 >= 0);
  return (unsigned int)v27;
}
