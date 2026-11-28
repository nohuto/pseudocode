/*
 * XREFs of NtfsDismountVolume @ 0x1C01B37FC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0019340 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022CE4 (NtfsAcquireCheckpointSynchronization.c)
 *     Template_phzr1jhzr4hzr6 @ 0x1C00295CC (Template_phzr1jhzr4hzr6.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C003E8C4 (NtfsSetDirectWritesAllowed.c)
 *     TemplateEventDescriptor @ 0x1C003ECC8 (TemplateEventDescriptor.c)
 *     WPP_SF_qqZZ @ 0x1C003F40C (WPP_SF_qqZZ.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C011E034 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C012360C (NtfsFillVcbVolumeGuid.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01C8110 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsTelemetryDismountBegin @ 0x1C01E22B8 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C01E23CC (NtfsTelemetryDismountEnd.c)
 *     TxfShutdownVolume @ 0x1C01EABC8 (TxfShutdownVolume.c)
 */

__int64 __fastcall NtfsDismountVolume(_QWORD *Context1, _IRP *a2)
{
  char v3; // r12
  __int64 v4; // rcx
  __int64 v5; // r9
  __int128 *ActivityIdThread; // rax
  __int64 v7; // rdi
  int v8; // esi
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // dx
  __int64 v11; // rcx
  unsigned __int16 v12; // ax
  unsigned __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // esi
  __int64 v17; // r8
  int v18; // eax
  int v19; // edx
  __int64 v20; // r9
  ULONGLONG v21; // rdi
  unsigned int v22; // edi
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-138h]
  char v25; // [rsp+62h] [rbp-F6h] BYREF
  char v26; // [rsp+63h] [rbp-F5h]
  char v27; // [rsp+64h] [rbp-F4h]
  int v28; // [rsp+68h] [rbp-F0h]
  char v29; // [rsp+6Ch] [rbp-ECh]
  _QWORD v30[2]; // [rsp+70h] [rbp-E8h] BYREF
  int v31; // [rsp+80h] [rbp-D8h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-D0h]
  __int16 v33; // [rsp+90h] [rbp-C8h] BYREF
  __int16 v34; // [rsp+92h] [rbp-C6h]
  __int64 v35; // [rsp+98h] [rbp-C0h]
  __int64 v36; // [rsp+A0h] [rbp-B8h] BYREF
  _IRP *v37; // [rsp+A8h] [rbp-B0h]
  __int64 v38; // [rsp+B0h] [rbp-A8h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+B8h] [rbp-A0h]
  PFILE_OBJECT v40; // [rsp+C0h] [rbp-98h]
  unsigned __int16 v41; // [rsp+C8h] [rbp-90h] BYREF
  PVOID P; // [rsp+D0h] [rbp-88h]
  __int64 v43; // [rsp+D8h] [rbp-80h] BYREF
  __int64 v44; // [rsp+E0h] [rbp-78h] BYREF
  const GUID *v45; // [rsp+E8h] [rbp-70h] BYREF
  __int128 v46; // [rsp+F0h] [rbp-68h] BYREF
  __int128 v47; // [rsp+100h] [rbp-58h] BYREF
  __int128 v48; // [rsp+110h] [rbp-48h] BYREF

  v37 = a2;
  v30[1] = Context1;
  v28 = -1073741823;
  v26 = 0;
  v3 = 1;
  v29 = 1;
  v27 = 0;
  FileObject = *(PFILE_OBJECT *)(*((_QWORD *)a2 + 23) + 48LL);
  v40 = FileObject;
  NtfsDecodeFileObject((int)Context1, (__int64)FileObject, (__int64)v30, &v44, (__int64)&v43, (__int64)&v38, 1);
  if ( Context1 && (ActivityIdThread = (__int128 *)Context1[10]) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v4)) != 0LL )
  {
    v46 = *ActivityIdThread;
    v45 = (const GUID *)&v46;
  }
  else
  {
    v45 = 0LL;
  }
  v7 = v30[0];
  v48 = *(_OWORD *)(v30[0] + 8640LL);
  v36 = *(_QWORD *)(v30[0] + 8656LL);
  v8 = *(_DWORD *)(v30[0] + 8664LL);
  v31 = v8;
  if ( (*(_DWORD *)(v30[0] + 24LL) & 4) != 0 )
    v47 = *(_OWORD *)(v30[0] + 7888LL);
  else
    v47 = 0uLL;
  if ( (Context1[1] & 0x40000) == 0 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountBegin(
        (unsigned int)&v45,
        (unsigned int)&v47,
        (unsigned int)&v48,
        (unsigned int)&v36,
        v8,
        (Context1[1] & 1) == 0);
    v27 = 1;
  }
  if ( (Context1[1] & 0x40000) == 0 )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)Context1 + 3) & 0x100000) == 0 )
    {
      v9 = *(_WORD *)(*(_QWORD *)(v7 + 240) + 6LL);
      if ( v9 > 0x40u || (v9 & 1) != 0 )
      {
        v9 = 0;
        v33 = 0;
      }
      else
      {
        v33 = *(_WORD *)(*(_QWORD *)(v7 + 240) + 6LL);
      }
      v10 = *(_WORD *)(*(_QWORD *)(v7 + 240) + 6LL);
      if ( v10 > 0x40u || (v34 = *(_WORD *)(*(_QWORD *)(v7 + 240) + 6LL), (v10 & 1) != 0) )
        v34 = 0;
      v35 = 0LL;
      if ( v9 )
        v35 = *(_QWORD *)(v7 + 240) + 32LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        WPP_SF_qqZZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
          Context1,
          v7,
          &v33,
          v7 + 7920);
    }
    if ( (dword_1C007F1D0 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      v25 = 0;
      NtfsFillVcbVolumeGuid((__int64)Context1);
      NtfsRepairGetVolumeId((__int64)Context1, Context1[8], 1, (__int64)&v41, &v25);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      {
        v11 = *(_QWORD *)(v7 + 240);
        v12 = *(_WORD *)(v11 + 6);
        if ( v12 > 0x40u || (v13 = v12, (v12 & 1) != 0) )
          v13 = 0LL;
        LOWORD(Timeout) = *(_WORD *)(v7 + 7920) >> 1;
        Template_phzr1jhzr4hzr6(
          v7 + 7856,
          &DISMOUNT_BEGIN,
          v45,
          v7,
          Timeout,
          *(_QWORD *)(v7 + 7928),
          v7 + 7856,
          v41 >> 1,
          P,
          v13 >> 1,
          v11 + 32);
      }
      if ( v25 )
        ExFreePoolWithTag(P, 0);
    }
  }
  if ( !v38 || (*(_WORD *)(v38 + 104) & 0x200) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000022, 1188532LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context1, v37, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1188533LL);
    return 3221225506LL;
  }
  if ( (Context1[1] & 0x40000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(v7 + 6752), Executive, 0, 0, 0LL);
    if ( (dword_1C007F1D0 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      TemplateEventDescriptor(v14, &DISMOUNT_NOTIFICATION_SENT, v45);
    FsRtlNotifyVolumeEvent(FileObject, 1u);
    if ( (dword_1C007F1D0 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      TemplateEventDescriptor(v15, &DISMOUNT_NOTIFICATION_COMPLETE, v45);
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache((__int64)Context1);
    NtfsAcquireCheckpointSynchronization((__int64)Context1, v7, 16);
    NtfsAcquireExclusiveVcb((__int64)Context1, v7, 1);
    *(_BYTE *)(v7 + 5625) = 1;
    if ( *(_DWORD *)(v7 + 268) )
    {
      if ( (*(_DWORD *)(v7 + 4) & 2) != 0 )
      {
        if ( *(_DWORD *)(v7 + 256) == *(_DWORD *)(v7 + 252) - *(_DWORD *)(v7 + 260) - 1 )
        {
          v28 = 0;
          v7 = v30[0];
          goto LABEL_69;
        }
        v16 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          v17 = 1188622LL;
          goto LABEL_50;
        }
      }
      else
      {
        v16 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          v17 = 1188605LL;
LABEL_50:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v17);
        }
      }
LABEL_51:
      v28 = v16;
      goto LABEL_71;
    }
    v26 = 1;
    v18 = *(_DWORD *)(v7 + 4);
    if ( (v18 & 1) == 0 )
    {
      if ( (v18 & 0x800000) == 0 )
        goto LABEL_68;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1188648LL);
      v16 = -1073741202;
      goto LABEL_51;
    }
    if ( !v3 )
      break;
    ExReleaseResourceLite((PERESOURCE)(v7 + 2232));
    NtfsReleaseCheckpointSynchronization((__int64)Context1, v7, 16);
    TxfShutdownVolume((int)Context1, 0LL);
    v3 = 0;
    v29 = 0;
  }
  v19 = *((_DWORD *)Context1 + 2);
  if ( (v19 & 0x40000) == 0 && (v18 & 0x2000000) == 0 )
  {
    *((_DWORD *)Context1 + 88) = 8;
    *((_DWORD *)Context1 + 2) = v19 | 0x40000;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000188, 1188701LL);
    NtfsRaiseStatusInternal((__int64)Context1, -1073741432, 0, 0, 1188701LL);
  }
  NtfsFlushVolume((__int64)Context1, (_QWORD *)v7, 15LL);
  NtfsPerformDismountOnVcb(Context1, v7, 0, 0, 0LL);
  _InterlockedOr((volatile signed __int32 *)(v7 + 4), 2u);
  v7 = v30[0];
  *(_QWORD *)(v30[0] + 1536LL) = (char *)FileObject + 1;
  NtfsSetDirectWritesAllowed(*(_QWORD *)(v7 + 240));
LABEL_68:
  v28 = 0;
LABEL_69:
  v16 = 0;
  if ( !v26 )
    goto LABEL_72;
  _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x800000u);
  v16 = v28;
LABEL_71:
  v7 = v30[0];
LABEL_72:
  FsRtlDismountComplete(*(_QWORD *)(v7 + 216), (unsigned int)v16);
  NtfsReleaseCheckpointSynchronization((__int64)Context1, v7, 16);
  if ( v16 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(Context1, v7, 0LL);
  ExReleaseResourceLite((PERESOURCE)(v7 + 2232));
  if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741202 )
    FsRtlNotifyVolumeEvent(FileObject, 2u);
  if ( v27 )
  {
    v21 = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountEnd(
        (unsigned int)&v45,
        (unsigned int)&v47,
        (unsigned int)&v48,
        (unsigned int)&v36,
        v31,
        v16,
        v21 - UnbiasedInterruptTime);
  }
  if ( NtfsStatusDebugFlags )
  {
    if ( v28 )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, v28, 1188888LL);
  }
  v22 = v28;
  LOBYTE(v20) = v37 != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, v37, v28, v20, v28 >= 0);
  return v22;
}
