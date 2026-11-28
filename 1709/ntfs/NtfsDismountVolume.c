/*
 * XREFs of NtfsDismountVolume @ 0x1C00E0988
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0007D48 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C000D778 (NtfsSetDirectWritesAllowed.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000D7A8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C000D820 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsAreClustersDangling @ 0x1C0029E20 (NtfsAreClustersDangling.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C002DA48 (McTemplateK0phzr1jhzr4hzr6.c)
 *     McTemplateK0 @ 0x1C002E0C8 (McTemplateK0.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002E9FF (_local_unwind_0.c)
 *     WPP_SF_qqZZ @ 0x1C0043E4C (WPP_SF_qqZZ.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C00A7700 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsTelemetryDismountEnd @ 0x1C00E085C (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryDismountBegin @ 0x1C00E1758 (NtfsTelemetryDismountBegin.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C01330CC (NtfsRepairGetVolumeId.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0136CC0 (NtfsFillVcbVolumeGuid.c)
 *     TxfShutdownVolume @ 0x1C0141F54 (TxfShutdownVolume.c)
 */

__int64 __fastcall NtfsDismountVolume(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int128 *ActivityIdThread; // rax
  __int64 v8; // rdi
  int v9; // r14d
  int v10; // r8d
  __int64 v11; // rcx
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // r9
  __int16 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // eax
  int v19; // edi
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rsi
  __int64 v24; // r14
  __int64 v25; // r9
  ULONGLONG v26; // rsi
  unsigned int v27; // edi
  unsigned __int16 v29; // cx
  unsigned __int16 v30; // dx
  __int64 v31; // [rsp+0h] [rbp-168h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-148h]
  __int64 v33; // [rsp+28h] [rbp-140h]
  __int64 v34; // [rsp+30h] [rbp-138h]
  __int64 v35; // [rsp+38h] [rbp-130h]
  PVOID v36; // [rsp+40h] [rbp-128h]
  __int64 v37; // [rsp+48h] [rbp-120h]
  __int64 v38; // [rsp+50h] [rbp-118h]
  char v39; // [rsp+60h] [rbp-108h]
  char v40; // [rsp+61h] [rbp-107h]
  unsigned int v41; // [rsp+64h] [rbp-104h]
  char v42; // [rsp+68h] [rbp-100h] BYREF
  char v43; // [rsp+69h] [rbp-FFh]
  char v44; // [rsp+6Ah] [rbp-FEh]
  char v45; // [rsp+6Bh] [rbp-FDh]
  __int64 v46; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v47; // [rsp+78h] [rbp-F0h]
  int v48; // [rsp+80h] [rbp-E8h]
  __int16 v49; // [rsp+88h] [rbp-E0h] BYREF
  __int16 v50; // [rsp+8Ah] [rbp-DEh]
  __int64 v51; // [rsp+90h] [rbp-D8h]
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp-D0h]
  __int64 v53; // [rsp+A0h] [rbp-C8h] BYREF
  PFILE_OBJECT v54; // [rsp+A8h] [rbp-C0h]
  __int64 v55; // [rsp+B0h] [rbp-B8h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+B8h] [rbp-B0h]
  _IRP *v57; // [rsp+C0h] [rbp-A8h]
  _IRP *v58; // [rsp+C8h] [rbp-A0h]
  unsigned __int16 v59; // [rsp+D0h] [rbp-98h] BYREF
  PVOID P; // [rsp+D8h] [rbp-90h]
  __int64 v61; // [rsp+E0h] [rbp-88h] BYREF
  _QWORD v62[2]; // [rsp+E8h] [rbp-80h] BYREF
  const GUID *v63; // [rsp+F8h] [rbp-70h] BYREF
  __int128 v64; // [rsp+100h] [rbp-68h] BYREF
  __int128 v65; // [rsp+110h] [rbp-58h] BYREF
  __int128 v66; // [rsp+120h] [rbp-48h] BYREF

  v62[1] = &v31;
  v47 = a1;
  v58 = a2;
  v57 = a2;
  v41 = -1073741823;
  v39 = 0;
  v44 = 0;
  v40 = 0;
  v43 = 1;
  v45 = 0;
  FileObject = *(PFILE_OBJECT *)(*((_QWORD *)a2 + 23) + 48LL);
  v54 = FileObject;
  NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v46, v62, (__int64)&v61, (__int64)&v55, 1);
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v5, v4)) != 0LL )
  {
    v64 = *ActivityIdThread;
    v63 = (const GUID *)&v64;
  }
  else
  {
    v63 = 0LL;
  }
  v8 = v46;
  v66 = *(_OWORD *)(v46 + 8576);
  v53 = *(_QWORD *)(v46 + 8592);
  v9 = *(_DWORD *)(v46 + 8600);
  v48 = v9;
  if ( (*(_DWORD *)(v46 + 24) & 4) != 0 )
    v65 = *(_OWORD *)(v46 + 7824);
  else
    v65 = 0uLL;
  if ( (*(_DWORD *)(a1 + 8) & 0x40000) == 0 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountBegin(
        (unsigned int)&v63,
        (unsigned int)&v65,
        (unsigned int)&v66,
        (unsigned int)&v53,
        v9,
        (*(_BYTE *)(a1 + 8) & 1) == 0);
    v45 = 1;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x40000) == 0 )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      v29 = *(_WORD *)(*(_QWORD *)(v8 + 240) + 6LL);
      if ( v29 > 0x40u || (v29 & 1) != 0 )
      {
        v29 = 0;
        v49 = 0;
      }
      else
      {
        v49 = *(_WORD *)(*(_QWORD *)(v8 + 240) + 6LL);
      }
      v30 = *(_WORD *)(*(_QWORD *)(v8 + 240) + 6LL);
      if ( v30 > 0x40u || (v50 = *(_WORD *)(*(_QWORD *)(v8 + 240) + 6LL), (v30 & 1) != 0) )
        v50 = 0;
      v51 = 0LL;
      if ( v29 )
        v51 = *(_QWORD *)(v8 + 240) + 32LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        WPP_SF_qqZZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
          a1,
          v8,
          &v49,
          v8 + 7856);
    }
    if ( (dword_1C00841F0 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      v42 = 0;
      NtfsFillVcbVolumeGuid(a1);
      LOBYTE(v10) = 1;
      NtfsRepairGetVolumeId(a1, *(_QWORD *)(a1 + 64), v10, (unsigned int)&v59, (__int64)&v42);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      {
        v11 = *(_QWORD *)(v8 + 240);
        v12 = *(_WORD *)(v11 + 6);
        if ( v12 > 0x40u || (v12 & 1) != 0 )
          v13 = 0;
        else
          v13 = *(_WORD *)(v11 + 6);
        v14 = *(_WORD *)(v8 + 7856) >> 1;
        v38 = v11 + 32;
        LOWORD(v37) = v13 >> 1;
        v36 = P;
        LOWORD(v35) = v59 >> 1;
        v34 = v8 + 7792;
        v33 = *(_QWORD *)(v8 + 7864);
        LOWORD(Timeout) = v14;
        McTemplateK0phzr1jhzr4hzr6(v8 + 7792, &DISMOUNT_BEGIN, v63, v8, Timeout, v33, v8 + 7792, v35, P, v37, v11 + 32);
      }
      if ( v42 )
        ExFreePoolWithTag(P, 0);
    }
  }
  if ( !v55 || (*(_WORD *)(v55 + 104) & 0x200) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1188620LL);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1188621LL);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x40000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(v8 + 6688), Executive, 0, 0, 0LL);
    if ( (dword_1C00841F0 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      McTemplateK0(v15, &DISMOUNT_NOTIFICATION_SENT, v63);
    FsRtlNotifyVolumeEvent(FileObject, 1u);
    if ( (dword_1C00841F0 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      McTemplateK0(v16, &DISMOUNT_NOTIFICATION_COMPLETE, v63);
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, v8, 16);
    v40 = 1;
    LOBYTE(v17) = 1;
    NtfsAcquireExclusiveVcb(a1, v8, v17);
    v39 = 1;
    *(_BYTE *)(v8 + 5561) = 1;
    if ( *(_DWORD *)(v8 + 268) )
    {
      if ( (*(_DWORD *)(v8 + 4) & 2) != 0 )
      {
        if ( *(_DWORD *)(v8 + 256) == *(_DWORD *)(v8 + 252) - *(_DWORD *)(v8 + 260) - 1 )
          goto LABEL_36;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_52;
        v22 = 1188710LL;
      }
      else
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_52:
          v41 = -1073741790;
          goto LABEL_37;
        }
        v22 = 1188693LL;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v22);
      goto LABEL_52;
    }
    v44 = 1;
    v18 = *(_DWORD *)(v8 + 4);
    if ( (v18 & 1) == 0 )
      break;
    if ( !v43 )
    {
      v20 = *(_DWORD *)(a1 + 8);
      if ( (v20 & 0x40000) == 0 && (v18 & 0x2000000) == 0 )
      {
        *(_DWORD *)(a1 + 352) = 8;
        *(_DWORD *)(a1 + 8) = v20 | 0x40000;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1188789LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1188789LL);
      }
      if ( (*(_DWORD *)(v8 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(v8 + 9376));
        v41 = NtfsFlushVolume((_DWORD *)a1, v8, 0x47u);
        if ( v41 == -1073741797 || NtfsAreClustersDangling(a1, v8, 1) )
        {
          NtfsFlushVolume((_DWORD *)a1, v8, 0x80u);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226652LL, 1188851LL);
          v41 = -1073740644;
          local_unwind_0();
        }
        else
        {
          NtfsFlushVolume((_DWORD *)a1, v8, 0x8Fu);
        }
        KeSetEvent(*(PRKEVENT *)(v8 + 9376), 0, 0);
      }
      else
      {
        NtfsFlushVolume((_DWORD *)a1, v8, 0xFu);
      }
      NtfsPerformDismountOnVcb(a1, v8, 0, 0, 0LL);
      _InterlockedOr((volatile signed __int32 *)(v8 + 4), 2u);
      v21 = v46;
      *(_QWORD *)(v46 + 1536) = (char *)FileObject + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(v21 + 240));
      goto LABEL_36;
    }
    ExReleaseResourceLite((PERESOURCE)(v8 + 2232));
    v39 = 0;
    NtfsReleaseCheckpointSynchronization(a1, v8, 16);
    v40 = 0;
    TxfShutdownVolume(a1, 0LL);
    v43 = 0;
  }
  if ( (v18 & 0x800000) == 0 )
  {
LABEL_36:
    v41 = 0;
    goto LABEL_37;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1188736LL);
  v41 = -1073741202;
LABEL_37:
  v19 = v41;
  if ( !v41 && v44 )
  {
    _InterlockedOr((volatile signed __int32 *)(v46 + 4), 0x800000u);
    v19 = v41;
  }
  v23 = v46;
  FsRtlDismountComplete(*(_QWORD *)(v46 + 216), (unsigned int)v19);
  v24 = v47;
  NtfsReleaseCheckpointSynchronization(v47, v23, 16);
  if ( v19 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(v24, v23);
  ExReleaseResourceLite((PERESOURCE)(v23 + 2232));
  if ( (int)(v19 + 0x80000000) >= 0 && v19 != -1073741202 )
    FsRtlNotifyVolumeEvent(v54, 2u);
  if ( v45 )
  {
    v26 = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountEnd(
        (__int128 **)&v63,
        (__int64)&v65,
        (__int64)&v66,
        (__int64)&v53,
        v48,
        v19,
        v26 - UnbiasedInterruptTime);
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    if ( v41 )
      NtfsStatusTraceAndDebugInternal(v24, v41, 1188994LL);
  }
  v27 = v41;
  LOBYTE(v25) = v57 != 0LL;
  NtfsExtendedCompleteRequestInternal(v24, v58, v41, v25, (v41 & 0x80000000) == 0);
  return v27;
}
