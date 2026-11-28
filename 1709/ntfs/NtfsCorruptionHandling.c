/*
 * XREFs of NtfsCorruptionHandling @ 0x1C015CA00
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C0158E14 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C015CB98 (NtfsQueryVolumeCorruptionState.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01B2D90 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01B30B4 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01B33B4 (NtfsCorruptLogPutRecord.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C01B8270 (NtfsCancelSpotVerifyTimer.c)
 *     NtfsForceFullChkdsk @ 0x1C01B918C (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01B9220 (NtfsForceProactiveScan.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C01B96F0 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C01BAA90 (NtfsSetSpotVerifyTimer.c)
 *     NtfsTriggerSpotVerify @ 0x1C01BB918 (NtfsTriggerSpotVerify.c)
 *     NtfsUntriggerProactiveScan @ 0x1C01BBAB8 (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsCorruptionHandling(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // r13
  unsigned int v7; // eax
  unsigned int v8; // r12d
  __int64 v9; // r15
  unsigned int v10; // edx
  int v11; // ecx
  __int64 v12; // rdi
  _IRP *v13; // rsi
  unsigned int v14; // edi
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // eax
  struct _ERESOURCE *v21; // rcx
  int v22; // r8d
  __int64 v23; // rdi
  PEPROCESS CurrentProcess; // rax
  unsigned int v25; // eax
  __int64 v26; // r13
  unsigned int v27; // r12d
  __int64 v28; // r9
  __int64 v29; // r8
  int v30; // r9d
  unsigned int v31; // r10d
  __int64 v32; // rdx
  bool v33; // cf
  __int64 v34; // r9
  __int64 v35; // r9
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned int VolumeCorruptionState; // [rsp+40h] [rbp-98h]
  char v39; // [rsp+44h] [rbp-94h]
  char v40; // [rsp+45h] [rbp-93h]
  char v41; // [rsp+46h] [rbp-92h]
  char v42; // [rsp+48h] [rbp-90h]
  __int64 v43; // [rsp+50h] [rbp-88h] BYREF
  __int64 v44; // [rsp+58h] [rbp-80h]
  __int64 v45; // [rsp+60h] [rbp-78h] BYREF
  unsigned int v46; // [rsp+68h] [rbp-70h] BYREF
  int v47; // [rsp+6Ch] [rbp-6Ch]
  char v48[8]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v49; // [rsp+78h] [rbp-60h] BYREF
  _IRP *v50; // [rsp+80h] [rbp-58h]
  __int64 v51; // [rsp+88h] [rbp-50h] BYREF
  __int64 v52[9]; // [rsp+90h] [rbp-48h] BYREF
  int v54; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v55; // [rsp+F8h] [rbp+20h] BYREF

  v50 = a2;
  LOBYTE(v54) = 0;
  VolumeCorruptionState = 0;
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v43, v52, (__int64)&v51, (__int64)&v49, 1) != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1217017LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 1217018LL;
    goto LABEL_23;
  }
  v6 = v49;
  if ( !v49 || (*(_WORD *)(v49 + 104) & 0x200) == 0 )
  {
    v14 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1217028LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v17 = 1217029LL;
LABEL_170:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v17);
    return v14;
  }
  v7 = *(_DWORD *)(v4 + 16);
  if ( v7 < 0x20 )
  {
    v14 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1217040LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v17 = 1217041LL;
    goto LABEL_170;
  }
  v8 = *(_DWORD *)(v4 + 8);
  if ( v8 < 0x18 )
  {
    v14 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1217052LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v17 = 1217053LL;
    goto LABEL_170;
  }
  v9 = *((_QWORD *)a2 + 3);
  v10 = *(_DWORD *)(v9 + 4);
  if ( v10 < 0x20 || v10 > v7 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1217069LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 1217070LL;
    goto LABEL_23;
  }
  v11 = *(_DWORD *)(v9 + 8);
  if ( v11 )
  {
    if ( v11 != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1217090LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v16 = 1217091LL;
      goto LABEL_23;
    }
    v12 = v43;
    v44 = *(_QWORD *)(v43 + 176);
    v55 = v43 + 7144;
  }
  else
  {
    v12 = v43;
    v44 = *(_QWORD *)(v43 + 168);
    v55 = v43 + 7072;
    LOBYTE(v54) = (*(_BYTE *)(v9 + 12) & 1) == 0;
  }
  if ( !*(_DWORD *)v9 )
  {
    v42 = 0;
    NtfsAcquireSharedVcb(a1, v12, 1);
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v12 + 6808), 1u);
      v42 = 1;
      *(_DWORD *)v9 = 64;
      v36 = v8;
      if ( v8 > 0x40 )
        v36 = 64LL;
      v13 = a2;
      *((_QWORD *)a2 + 7) = v36;
      *(_QWORD *)(v9 + 4) = 0LL;
      v37 = v55;
      *(_QWORD *)(v9 + 12) = *(_QWORD *)(v55 + 56);
      *(_DWORD *)(v9 + 20) = *(_DWORD *)(v12 + 7056);
      if ( v8 >= *(_DWORD *)v9 )
      {
        *(_OWORD *)(v9 + 24) = *(_OWORD *)(v37 + 32);
        *(_OWORD *)(v9 + 40) = *(_OWORD *)(v37 + 48);
        *(_QWORD *)(v9 + 56) = *(_QWORD *)(v37 + 64);
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1217130LL);
        VolumeCorruptionState = -2147483643;
        v12 = v43;
      }
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1217112LL);
      VolumeCorruptionState = -1073741202;
      v12 = v43;
      v13 = a2;
    }
    if ( v42 )
      ExReleaseResourceLite((PERESOURCE)(v12 + 6808));
    ExReleaseResourceLite((PERESOURCE)(v12 + 2232));
    goto LABEL_16;
  }
  if ( *(_DWORD *)v9 != 1 )
  {
    switch ( *(_DWORD *)v9 )
    {
      case 2:
        v54 = 0;
        NtfsAcquireSharedVcb(a1, v12, 1);
        v45 = *(_QWORD *)(v9 + 24);
        if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPeekRecord(a1, v44, v9, v8, &v54, &v45);
        }
        else
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1217279LL);
          VolumeCorruptionState = -1073741202;
          v12 = v43;
        }
        ExReleaseResourceLite((PERESOURCE)(v12 + 2232));
        if ( (_BYTE)NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1217300LL);
        v25 = v54 + 24;
        *(_DWORD *)v9 = v54 + 24;
        if ( v25 < v8 )
          v8 = v25;
        v13 = a2;
        *((_QWORD *)a2 + 7) = v8;
        *(_QWORD *)(v9 + 4) = 0LL;
        *(_QWORD *)(v9 + 12) = v45;
        *(_DWORD *)(v9 + 20) = 0;
        goto LABEL_16;
      case 3:
        NtfsAcquireSharedVcb(a1, v12, 1);
        if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPurgeRecords(
                                    a1,
                                    v44,
                                    *(_DWORD *)(v9 + 20),
                                    0x10000000,
                                    *(_QWORD *)(v9 + 24),
                                    (__int64)&v55);
        }
        else
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1217326LL);
          VolumeCorruptionState = -1073741202;
          v12 = v43;
        }
        ExReleaseResourceLite((PERESOURCE)(v12 + 2232));
        if ( (_BYTE)NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1217348LL);
        memset((void *)v9, 0, 0x2CuLL);
        *(_DWORD *)v9 = 44;
        v13 = a2;
        *((_QWORD *)a2 + 7) = 44LL;
        *(_DWORD *)(v9 + 20) = v55;
        goto LABEL_16;
      case 0x80:
        v13 = a2;
        VolumeCorruptionState = NtfsQueryVolumeCorruptionState(a1, a2);
LABEL_16:
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          if ( VolumeCorruptionState )
            NtfsStatusTraceAndDebugInternal(a1, VolumeCorruptionState, 1217637LL);
        }
        v14 = VolumeCorruptionState;
        LOBYTE(v5) = v50 != 0LL;
        NtfsExtendedCompleteRequestInternal(
          a1,
          v13,
          VolumeCorruptionState,
          v5,
          (VolumeCorruptionState & 0x80000000) == 0);
        return v14;
    }
    if ( *(_DWORD *)v9 != 256 )
    {
      if ( *(_DWORD *)v9 == 257 )
      {
        if ( v10 >= 0x24 )
        {
          if ( (*(_DWORD *)(v49 + 4) & 0x400) == 0 )
          {
            v22 = *(_DWORD *)(v9 + 32);
            if ( !v22 )
              v22 = dword_1C0084068;
            NtfsSetSpotVerifyTimer(0, v12, v22, 0, 1);
            goto LABEL_159;
          }
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_49;
          v18 = 1217483LL;
        }
        else
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_49;
          v18 = 1217472LL;
        }
        goto LABEL_48;
      }
      if ( *(_DWORD *)v9 != 258 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1217632LL);
        VolumeCorruptionState = -1073741808;
        goto LABEL_159;
      }
      v39 = 0;
      if ( v10 < 0x24 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_49:
          VolumeCorruptionState = -1073741811;
LABEL_159:
          v13 = a2;
          goto LABEL_16;
        }
        v18 = 1217515LL;
LABEL_48:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v18);
        goto LABEL_49;
      }
      NtfsAcquireSharedVcb(a1, v12, 1);
      if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 6808), 1u);
        v39 = 1;
        v20 = *(_DWORD *)(v12 + 6916);
        if ( (*(_DWORD *)(v6 + 4) & 0x400) != 0 )
        {
          if ( (v20 & 4) != 0 )
          {
            NtfsUntriggerProactiveScan(a1, v12, 0LL);
            VolumeCorruptionState = NtfsForceFullChkdsk(a1, 2052LL, 0x15C00129416LL, *(unsigned int *)(v9 + 32));
          }
        }
        else if ( (v20 & 8) != 0 )
        {
          NtfsCancelSpotVerifyTimer(v19, v12);
          VolumeCorruptionState = NtfsForceProactiveScan(a1, 2048LL, 0x15D00129434LL, *(unsigned int *)(v9 + 32));
          NtfsCorruptLogPurgeRecords(a1, *(_QWORD *)(v12 + 168), 4, *(_DWORD *)(v9 + 32), -1LL, 0LL);
        }
        if ( (_BYTE)NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1217610LL);
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1217526LL);
        VolumeCorruptionState = -1073741202;
      }
      if ( v39 )
        ExReleaseResourceLite((PERESOURCE)(v43 + 6808));
      v21 = (struct _ERESOURCE *)(v43 + 2232);
LABEL_66:
      ExReleaseResourceLite(v21);
      goto LABEL_159;
    }
    v41 = 0;
    v40 = 0;
    if ( (*(_DWORD *)(v49 + 4) & 0x400) != 0 )
      goto LABEL_159;
    NtfsAcquireSharedVcb(a1, v12, 1);
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 6808), 1u);
      v41 = 1;
      if ( (*(_DWORD *)(v12 + 6912) & 2) == 0 )
      {
        ExAcquireResourceExclusiveLite(&stru_1C0083F00, 1u);
        v40 = 1;
        _InterlockedOr((volatile signed __int32 *)(v6 + 4), 0x400u);
        *(_DWORD *)(v12 + 6912) |= 2u;
        CurrentProcess = IoGetCurrentProcess();
        v23 = v43;
        *(_QWORD *)(v43 + 6936) = CurrentProcess;
        if ( ++dword_1C0083F90 == 1 )
          NtfsSendGlobalCorruptionActionEvent();
        goto LABEL_88;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227535LL, 1217400LL);
      VolumeCorruptionState = -1073739761;
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1217386LL);
      VolumeCorruptionState = -1073741202;
    }
    v23 = v43;
LABEL_88:
    if ( v40 )
      ExReleaseResourceLite(&stru_1C0083F00);
    if ( v41 )
      ExReleaseResourceLite((PERESOURCE)(v23 + 6808));
    v21 = (struct _ERESOURCE *)(v23 + 2232);
    goto LABEL_66;
  }
  v26 = v9 + 32;
  v27 = v10 - 32;
  v46 = v10 - 32;
  if ( (dword_1C00841F0 & 0x400000) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1217170LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 1217171LL;
    goto LABEL_23;
  }
  if ( (*(_BYTE *)(v9 + 12) & 2) != 0 || (unsigned __int8)NtfsIsCorruptionRecordWellFormed(v9 + 32, &v46, v48) )
  {
    NtfsAcquireSharedVcb(a1, v12, 1);
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      VolumeCorruptionState = NtfsCorruptLogPutRecord(a1, v44, (int)v9 + 32, v27, (__int64)&v45, (__int64)&v55);
      if ( (VolumeCorruptionState & 0x80000000) == 0 && (_BYTE)v54 )
      {
        v29 = (unsigned int)dword_1C0084068;
        v47 = dword_1C0084068;
        if ( (*(_BYTE *)(v9 + 12) & 2) == 0 )
        {
          v30 = *(_DWORD *)(v9 + 60);
          v31 = *(_DWORD *)(v9 + 36);
          if ( v31 >= v30 + 28 )
          {
            v32 = v26 + (unsigned int)(v30 + 24);
            v33 = v31 < (unsigned int)*(unsigned __int16 *)(v32 + 2) + v30 + 24;
            goto LABEL_132;
          }
LABEL_133:
          v32 = 0LL;
          while ( 1 )
          {
            v44 = v32;
            if ( !v32 )
              break;
            if ( *(_WORD *)v32 == 1 && !*(_DWORD *)(v32 + 4) )
            {
              v29 = *(unsigned int *)(v32 + 8);
              v47 = *(_DWORD *)(v32 + 8);
              break;
            }
            v35 = (unsigned int)v32 + *(unsigned __int16 *)(v32 + 2) - (_DWORD)v26;
            if ( v31 >= (int)v35 + 4 )
            {
              v34 = v26 + v35;
              v33 = v31 < (unsigned int)v32
                        + *(unsigned __int16 *)(v32 + 2)
                        + *(unsigned __int16 *)(v34 + 2)
                        - (_DWORD)v26;
              v32 = v34;
LABEL_132:
              if ( !v33 )
                continue;
            }
            goto LABEL_133;
          }
        }
        VolumeCorruptionState = NtfsTriggerSpotVerify(a1, v12, v29);
      }
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1217193LL);
      VolumeCorruptionState = -1073741202;
      v12 = v43;
    }
    ExReleaseResourceLite((PERESOURCE)(v12 + 2232));
    if ( (_BYTE)NtfsStatusDebugFlags && VolumeCorruptionState )
      NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1217249LL);
    memset((void *)v9, 0, 0x2CuLL);
    *(_QWORD *)(v9 + 12) = v45;
    *(_DWORD *)(v9 + 20) = v55;
    *(_DWORD *)v9 = 44;
    v13 = a2;
    *((_QWORD *)a2 + 7) = 44LL;
    goto LABEL_16;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1217181LL);
  LOBYTE(v28) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v28, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v16 = 1217182LL;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v16);
  }
  return 3221225485LL;
}
