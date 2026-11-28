/*
 * XREFs of NtfsCorruptionHandling @ 0x1C013F1AC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C0132460 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C013F334 (NtfsQueryVolumeCorruptionState.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C019FA18 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C019FD3C (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01A004C (NtfsCorruptLogPutRecord.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C01A562C (NtfsCancelSpotVerifyTimer.c)
 *     NtfsForceFullChkdsk @ 0x1C01A65AC (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01A6640 (NtfsForceProactiveScan.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C01A6BA0 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C01A7F70 (NtfsSetSpotVerifyTimer.c)
 *     NtfsTriggerSpotVerify @ 0x1C01A8DF8 (NtfsTriggerSpotVerify.c)
 *     NtfsUntriggerProactiveScan @ 0x1C01A8FA0 (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsCorruptionHandling(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r9
  __int64 v7; // r13
  unsigned int v8; // eax
  unsigned int v9; // r12d
  __int64 v10; // r15
  unsigned int v11; // edx
  int v12; // ecx
  __int64 v13; // rdi
  _IRP *v14; // r13
  unsigned __int32 v15; // edi
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // eax
  struct _ERESOURCE *v22; // rcx
  int v23; // r8d
  __int64 v24; // rdi
  PEPROCESS CurrentProcess; // rax
  unsigned int v26; // eax
  __int64 v27; // r13
  unsigned int v28; // r12d
  __int64 v29; // r9
  __int64 v30; // r8
  int v31; // r9d
  unsigned int v32; // r10d
  __int64 v33; // rdx
  bool v34; // cf
  __int64 v35; // r9
  int v36; // ecx
  __int64 v37; // r9
  __int64 v38; // rax
  __int64 v39; // rcx
  int VolumeCorruptionState; // [rsp+40h] [rbp-88h]
  char v41; // [rsp+44h] [rbp-84h]
  char v42; // [rsp+45h] [rbp-83h]
  char v43; // [rsp+46h] [rbp-82h]
  char v44; // [rsp+48h] [rbp-80h]
  __int64 v45; // [rsp+50h] [rbp-78h] BYREF
  __int64 v46; // [rsp+58h] [rbp-70h]
  __int64 v47; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v48; // [rsp+68h] [rbp-60h] BYREF
  int v49; // [rsp+6Ch] [rbp-5Ch]
  char v50[8]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v51; // [rsp+78h] [rbp-50h] BYREF
  __int64 v52; // [rsp+80h] [rbp-48h] BYREF
  __int64 v53[8]; // [rsp+88h] [rbp-40h] BYREF
  int v55; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v56; // [rsp+E8h] [rbp+20h] BYREF

  v4 = 0;
  LOBYTE(v55) = 0;
  VolumeCorruptionState = 0;
  v5 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v45, v53, (__int64)&v52, (__int64)&v51, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1216107LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1216108LL;
    goto LABEL_23;
  }
  v7 = v51;
  if ( !v51 || (*(_WORD *)(v51 + 104) & 0x200) == 0 )
  {
    v15 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1216118LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v18 = 1216119LL;
LABEL_170:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v18);
    return v15;
  }
  v8 = *(_DWORD *)(v5 + 16);
  if ( v8 < 0x20 )
  {
    v15 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1216130LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v18 = 1216131LL;
    goto LABEL_170;
  }
  v9 = *(_DWORD *)(v5 + 8);
  if ( v9 < 0x18 )
  {
    v15 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1216142LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v18 = 1216143LL;
    goto LABEL_170;
  }
  v10 = *((_QWORD *)a2 + 3);
  v11 = *(_DWORD *)(v10 + 4);
  if ( v11 < 0x20 || v11 > v8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1216159LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1216160LL;
    goto LABEL_23;
  }
  v12 = *(_DWORD *)(v10 + 8);
  if ( v12 )
  {
    if ( v12 != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1216180LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v17 = 1216181LL;
      goto LABEL_23;
    }
    v13 = v45;
    v46 = *(_QWORD *)(v45 + 176);
    v56 = v45 + 7208;
  }
  else
  {
    v13 = v45;
    v46 = *(_QWORD *)(v45 + 168);
    v56 = v45 + 7136;
    LOBYTE(v55) = (*(_BYTE *)(v10 + 12) & 1) == 0;
  }
  if ( !*(_DWORD *)v10 )
  {
    v44 = 0;
    NtfsAcquireSharedVcb(a1, v13, 1);
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v13 + 6872), 1u);
      v44 = 1;
      *(_DWORD *)v10 = 64;
      v38 = v9;
      if ( v9 > 0x40 )
        v38 = 64LL;
      v14 = a2;
      *((_QWORD *)a2 + 7) = v38;
      *(_QWORD *)(v10 + 4) = 0LL;
      v39 = v56;
      *(_QWORD *)(v10 + 12) = *(_QWORD *)(v56 + 56);
      *(_DWORD *)(v10 + 20) = *(_DWORD *)(v13 + 7120);
      if ( v9 >= *(_DWORD *)v10 )
      {
        *(_OWORD *)(v10 + 24) = *(_OWORD *)(v39 + 32);
        *(_OWORD *)(v10 + 40) = *(_OWORD *)(v39 + 48);
        *(_QWORD *)(v10 + 56) = *(_QWORD *)(v39 + 64);
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 1216220LL);
        VolumeCorruptionState = -2147483643;
        v13 = v45;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1216202LL);
      VolumeCorruptionState = -1073741202;
      v13 = v45;
      v14 = a2;
    }
    if ( v44 )
      ExReleaseResourceLite((PERESOURCE)(v13 + 6872));
    ExReleaseResourceLite((PERESOURCE)(v13 + 2232));
    goto LABEL_16;
  }
  if ( *(_DWORD *)v10 != 1 )
  {
    switch ( *(_DWORD *)v10 )
    {
      case 2:
        v55 = 0;
        NtfsAcquireSharedVcb(a1, v13, 1);
        v47 = *(_QWORD *)(v10 + 24);
        if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPeekRecord(a1, v46, v10, v9, &v55, &v47);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1216369LL);
          VolumeCorruptionState = -1073741202;
          v13 = v45;
        }
        ExReleaseResourceLite((PERESOURCE)(v13 + 2232));
        if ( NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1216390LL);
        v26 = v55 + 24;
        *(_DWORD *)v10 = v55 + 24;
        if ( v26 < v9 )
          v9 = v26;
        v14 = a2;
        *((_QWORD *)a2 + 7) = v9;
        *(_QWORD *)(v10 + 4) = 0LL;
        *(_QWORD *)(v10 + 12) = v47;
        *(_DWORD *)(v10 + 20) = 0;
        goto LABEL_16;
      case 3:
        NtfsAcquireSharedVcb(a1, v13, 1);
        if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPurgeRecords(
                                    a1,
                                    v46,
                                    *(_DWORD *)(v10 + 20),
                                    0x10000000,
                                    *(_QWORD *)(v10 + 24),
                                    (__int64)&v56);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1216416LL);
          VolumeCorruptionState = -1073741202;
          v13 = v45;
        }
        ExReleaseResourceLite((PERESOURCE)(v13 + 2232));
        if ( NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1216438LL);
        memset((void *)v10, 0, 0x2CuLL);
        *(_DWORD *)v10 = 44;
        v14 = a2;
        *((_QWORD *)a2 + 7) = 44LL;
        *(_DWORD *)(v10 + 20) = v56;
        goto LABEL_16;
      case 0x80:
        v14 = a2;
        VolumeCorruptionState = NtfsQueryVolumeCorruptionState(a1, a2);
LABEL_16:
        if ( NtfsStatusDebugFlags )
        {
          if ( VolumeCorruptionState )
            NtfsStatusTraceAndDebugInternal(a1, VolumeCorruptionState, 1216727LL);
        }
        v15 = VolumeCorruptionState;
        LOBYTE(v4) = VolumeCorruptionState >= 0;
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v14, VolumeCorruptionState, v6, v4);
        return v15;
    }
    if ( *(_DWORD *)v10 != 256 )
    {
      if ( *(_DWORD *)v10 == 257 )
      {
        if ( v11 >= 0x24 )
        {
          if ( (*(_DWORD *)(v51 + 4) & 0x400) == 0 )
          {
            v23 = *(_DWORD *)(v10 + 32);
            if ( !v23 )
              v23 = dword_1C007F048;
            NtfsSetSpotVerifyTimer(0, v13, v23, 0, 1);
            goto LABEL_159;
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_49;
          v19 = 1216573LL;
        }
        else
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_49;
          v19 = 1216562LL;
        }
        goto LABEL_48;
      }
      if ( *(_DWORD *)v10 != 258 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1216722LL);
        VolumeCorruptionState = -1073741808;
        goto LABEL_159;
      }
      v41 = 0;
      if ( v11 < 0x24 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_49:
          VolumeCorruptionState = -1073741811;
LABEL_159:
          v14 = a2;
          goto LABEL_16;
        }
        v19 = 1216605LL;
LABEL_48:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v19);
        goto LABEL_49;
      }
      NtfsAcquireSharedVcb(a1, v13, 1);
      if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 6872), 1u);
        v41 = 1;
        v21 = *(_DWORD *)(v13 + 6980);
        if ( (*(_DWORD *)(v7 + 4) & 0x400) != 0 )
        {
          if ( (v21 & 4) != 0 )
          {
            NtfsUntriggerProactiveScan(a1, v13, 0LL);
            VolumeCorruptionState = NtfsForceFullChkdsk(a1, 2052LL, 0x15C00129088LL, *(unsigned int *)(v10 + 32));
          }
        }
        else if ( (v21 & 8) != 0 )
        {
          NtfsCancelSpotVerifyTimer(v20, v13);
          VolumeCorruptionState = NtfsForceProactiveScan(a1, 2048LL, 0x15D001290A6LL, *(unsigned int *)(v10 + 32));
          NtfsCorruptLogPurgeRecords(a1, *(_QWORD *)(v13 + 168), 4, *(_DWORD *)(v10 + 32), -1LL, 0LL);
        }
        if ( NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1216700LL);
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1216616LL);
        VolumeCorruptionState = -1073741202;
      }
      if ( v41 )
        ExReleaseResourceLite((PERESOURCE)(v45 + 6872));
      v22 = (struct _ERESOURCE *)(v45 + 2232);
LABEL_66:
      ExReleaseResourceLite(v22);
      goto LABEL_159;
    }
    v43 = 0;
    v42 = 0;
    if ( (*(_DWORD *)(v51 + 4) & 0x400) != 0 )
      goto LABEL_159;
    NtfsAcquireSharedVcb(a1, v13, 1);
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 6872), 1u);
      v43 = 1;
      if ( (*(_DWORD *)(v13 + 6976) & 2) == 0 )
      {
        ExAcquireResourceExclusiveLite(&stru_1C007EEE0, 1u);
        v42 = 1;
        _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x400u);
        *(_DWORD *)(v13 + 6976) |= 2u;
        CurrentProcess = IoGetCurrentProcess();
        v24 = v45;
        *(_QWORD *)(v45 + 7000) = CurrentProcess;
        if ( ++dword_1C007EF70 == 1 )
          NtfsSendGlobalCorruptionActionEvent();
        goto LABEL_88;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000080F, 1216490LL);
      VolumeCorruptionState = -1073739761;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1216476LL);
      VolumeCorruptionState = -1073741202;
    }
    v24 = v45;
LABEL_88:
    if ( v42 )
      ExReleaseResourceLite(&stru_1C007EEE0);
    if ( v43 )
      ExReleaseResourceLite((PERESOURCE)(v24 + 6872));
    v22 = (struct _ERESOURCE *)(v24 + 2232);
    goto LABEL_66;
  }
  v27 = v10 + 32;
  v28 = v11 - 32;
  v48 = v11 - 32;
  if ( (dword_1C007F1D0 & 0x400000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1216260LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1216261LL;
    goto LABEL_23;
  }
  if ( (*(_BYTE *)(v10 + 12) & 2) != 0 || (unsigned __int8)NtfsIsCorruptionRecordWellFormed(v10 + 32, &v48, v50) )
  {
    NtfsAcquireSharedVcb(a1, v13, 1);
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      VolumeCorruptionState = NtfsCorruptLogPutRecord(a1, v46, (int)v10 + 32, v28, (__int64)&v47, (__int64)&v56);
      if ( VolumeCorruptionState >= 0 && (_BYTE)v55 )
      {
        v30 = (unsigned int)dword_1C007F048;
        v49 = dword_1C007F048;
        if ( (*(_BYTE *)(v10 + 12) & 2) == 0 )
        {
          v31 = *(_DWORD *)(v10 + 60);
          v32 = *(_DWORD *)(v10 + 36);
          if ( v32 >= v31 + 28 )
          {
            v33 = v27 + (unsigned int)(v31 + 24);
            v34 = v32 < (unsigned int)*(unsigned __int16 *)(v33 + 2) + v31 + 24;
            goto LABEL_132;
          }
LABEL_133:
          v33 = 0LL;
          while ( 1 )
          {
            v46 = v33;
            if ( !v33 )
              break;
            if ( *(_WORD *)v33 == 1 && !*(_DWORD *)(v33 + 4) )
            {
              v30 = *(unsigned int *)(v33 + 8);
              v49 = *(_DWORD *)(v33 + 8);
              break;
            }
            v36 = *(unsigned __int16 *)(v33 + 2);
            v37 = (unsigned int)(v36 + v33 - v27);
            if ( v32 >= (int)v37 + 4 )
            {
              v35 = v27 + v37;
              v34 = v32 < v36 + (unsigned int)v33 + *(unsigned __int16 *)(v35 + 2) - (_DWORD)v27;
              v33 = v35;
LABEL_132:
              if ( !v34 )
                continue;
            }
            goto LABEL_133;
          }
        }
        VolumeCorruptionState = NtfsTriggerSpotVerify(a1, v13, v30);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1216283LL);
      VolumeCorruptionState = -1073741202;
      v13 = v45;
    }
    ExReleaseResourceLite((PERESOURCE)(v13 + 2232));
    if ( NtfsStatusDebugFlags && VolumeCorruptionState )
      NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1216339LL);
    memset((void *)v10, 0, 0x2CuLL);
    *(_QWORD *)(v10 + 12) = v47;
    *(_DWORD *)(v10 + 20) = v56;
    *(_DWORD *)v10 = 44;
    v14 = a2;
    *((_QWORD *)a2 + 7) = 44LL;
    goto LABEL_16;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1216271LL);
  LOBYTE(v29) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v29, 0);
  if ( NtfsStatusDebugFlags )
  {
    v17 = 1216272LL;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v17);
  }
  return 3221225485LL;
}
