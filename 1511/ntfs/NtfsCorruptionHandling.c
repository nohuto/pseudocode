/*
 * XREFs of NtfsCorruptionHandling @ 0x1C0120368
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C011E958 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C01204E8 (NtfsQueryVolumeCorruptionState.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C018953C (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C0189850 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C0189B50 (NtfsCorruptLogPutRecord.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C018F094 (NtfsCancelSpotVerifyTimer.c)
 *     NtfsForceFullChkdsk @ 0x1C019000C (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C0190098 (NtfsForceProactiveScan.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C01905BC (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C0191934 (NtfsSetSpotVerifyTimer.c)
 *     NtfsTriggerSpotVerify @ 0x1C019279C (NtfsTriggerSpotVerify.c)
 *     NtfsUntriggerProactiveScan @ 0x1C0192934 (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsCorruptionHandling(__int64 a1, _QWORD *a2)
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
  __int64 v14; // r13
  unsigned __int32 v15; // edi
  int v17; // r8d
  int v18; // r8d
  int v19; // r8d
  __int64 v20; // rcx
  int v21; // eax
  struct _ERESOURCE *v22; // rcx
  int v23; // r8d
  unsigned int v24; // eax
  __int64 v25; // r13
  unsigned int v26; // r12d
  __int64 v27; // r9
  __int64 v28; // r8
  int v29; // r9d
  unsigned int v30; // r10d
  __int64 v31; // rdx
  bool v32; // cf
  __int64 v33; // r9
  int v34; // ecx
  __int64 v35; // r9
  __int64 v36; // rax
  __int64 v37; // rcx
  NTSTATUS VolumeCorruptionState; // [rsp+40h] [rbp-88h]
  char v39; // [rsp+44h] [rbp-84h]
  char v40; // [rsp+46h] [rbp-82h]
  char v41; // [rsp+47h] [rbp-81h]
  char v42; // [rsp+48h] [rbp-80h]
  __int64 v43; // [rsp+50h] [rbp-78h] BYREF
  __int64 v44; // [rsp+58h] [rbp-70h] BYREF
  __int64 v45; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v46; // [rsp+68h] [rbp-60h] BYREF
  int v47; // [rsp+6Ch] [rbp-5Ch]
  char v48[8]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v49; // [rsp+78h] [rbp-50h]
  __int64 v50; // [rsp+80h] [rbp-48h] BYREF
  __int64 v51[8]; // [rsp+88h] [rbp-40h] BYREF
  int v53; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v54; // [rsp+E8h] [rbp+20h] BYREF

  v4 = 0;
  LOBYTE(v53) = 0;
  VolumeCorruptionState = 0;
  v5 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v43, v51, (__int64)&v50, (__int64)&v44, 1) != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1214990);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1214991;
    goto LABEL_23;
  }
  v7 = v44;
  if ( !v44 || (*(_WORD *)(v44 + 104) & 0x200) == 0 )
  {
    v15 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1215001);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v15;
    v18 = 1215002;
LABEL_170:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v18);
    return v15;
  }
  v8 = *(_DWORD *)(v5 + 16);
  if ( v8 < 0x20 )
  {
    v15 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1215013);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v15;
    v18 = 1215014;
    goto LABEL_170;
  }
  v9 = *(_DWORD *)(v5 + 8);
  if ( v9 < 0x18 )
  {
    v15 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1215025);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v15;
    v18 = 1215026;
    goto LABEL_170;
  }
  v10 = a2[3];
  v11 = *(_DWORD *)(v10 + 4);
  if ( v11 < 0x20 || v11 > v8 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1215042);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1215043;
    goto LABEL_23;
  }
  v12 = *(_DWORD *)(v10 + 8);
  if ( v12 )
  {
    if ( v12 != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1215063);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v17 = 1215064;
      goto LABEL_23;
    }
    v13 = v43;
    v44 = *(_QWORD *)(v43 + 176);
    v54 = v43 + 7152;
  }
  else
  {
    v13 = v43;
    v44 = *(_QWORD *)(v43 + 168);
    v54 = v43 + 7080;
    LOBYTE(v53) = (*(_BYTE *)(v10 + 12) & 1) == 0;
  }
  if ( !*(_DWORD *)v10 )
  {
    v40 = 0;
    NtfsAcquireSharedVcb(a1, v13, 1);
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v13 + 6816), 1u);
      v40 = 1;
      *(_DWORD *)v10 = 64;
      v36 = v9;
      if ( v9 > 0x40 )
        v36 = 64LL;
      v14 = (__int64)a2;
      a2[7] = v36;
      *(_QWORD *)(v10 + 4) = 0LL;
      v37 = v54;
      *(_QWORD *)(v10 + 12) = *(_QWORD *)(v54 + 56);
      *(_DWORD *)(v10 + 20) = *(_DWORD *)(v13 + 7064);
      if ( v9 >= *(_DWORD *)v10 )
      {
        *(_OWORD *)(v10 + 24) = *(_OWORD *)(v37 + 32);
        *(_OWORD *)(v10 + 40) = *(_OWORD *)(v37 + 48);
        *(_QWORD *)(v10 + 56) = *(_QWORD *)(v37 + 64);
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1215103);
        VolumeCorruptionState = -2147483643;
        v13 = v43;
      }
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1215085);
      VolumeCorruptionState = -1073741202;
      v13 = v43;
      v14 = (__int64)a2;
    }
    if ( v40 )
      ExReleaseResourceLite((PERESOURCE)(v13 + 6816));
    ExReleaseResourceLite((PERESOURCE)(v13 + 2176));
    goto LABEL_16;
  }
  if ( *(_DWORD *)v10 != 1 )
  {
    switch ( *(_DWORD *)v10 )
    {
      case 2:
        v53 = 0;
        NtfsAcquireSharedVcb(a1, v13, 1);
        v45 = *(_QWORD *)(v10 + 24);
        if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPeekRecord(a1, v44, v10, v9, &v53, &v45);
        }
        else
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1215252);
          VolumeCorruptionState = -1073741202;
          v13 = v43;
        }
        ExReleaseResourceLite((PERESOURCE)(v13 + 2176));
        if ( (_BYTE)NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1215273);
        v24 = v53 + 24;
        *(_DWORD *)v10 = v53 + 24;
        if ( v24 < v9 )
          v9 = v24;
        v14 = (__int64)a2;
        a2[7] = v9;
        *(_QWORD *)(v10 + 4) = 0LL;
        *(_QWORD *)(v10 + 12) = v45;
        *(_DWORD *)(v10 + 20) = 0;
        goto LABEL_16;
      case 3:
        NtfsAcquireSharedVcb(a1, v13, 1);
        if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPurgeRecords(
                                    a1,
                                    v44,
                                    *(_DWORD *)(v10 + 20),
                                    0x10000000,
                                    *(_QWORD *)(v10 + 24),
                                    (__int64)&v54);
        }
        else
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1215299);
          VolumeCorruptionState = -1073741202;
          v13 = v43;
        }
        ExReleaseResourceLite((PERESOURCE)(v13 + 2176));
        if ( (_BYTE)NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1215321);
        memset((void *)v10, 0, 0x2CuLL);
        *(_DWORD *)v10 = 44;
        v14 = (__int64)a2;
        a2[7] = 44LL;
        *(_DWORD *)(v10 + 20) = v54;
        goto LABEL_16;
      case 0x80:
        v14 = (__int64)a2;
        VolumeCorruptionState = NtfsQueryVolumeCorruptionState(a1, a2);
LABEL_16:
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          if ( VolumeCorruptionState )
            NtfsStatusTraceAndDebugInternal(a1, VolumeCorruptionState, 1215610);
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
          if ( (*(_DWORD *)(v7 + 4) & 0x400) == 0 )
          {
            v23 = *(_DWORD *)(v10 + 32);
            if ( !v23 )
              v23 = dword_1C0073DC8;
            NtfsSetSpotVerifyTimer(0, v13, v23, 0, 1);
            goto LABEL_159;
          }
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_49;
          v19 = 1215456;
        }
        else
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_49;
          v19 = 1215445;
        }
        goto LABEL_48;
      }
      if ( *(_DWORD *)v10 != 258 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1215605);
        VolumeCorruptionState = -1073741808;
        goto LABEL_159;
      }
      v42 = 0;
      if ( v11 < 0x24 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_49:
          VolumeCorruptionState = -1073741811;
LABEL_159:
          v14 = (__int64)a2;
          goto LABEL_16;
        }
        v19 = 1215488;
LABEL_48:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v19);
        goto LABEL_49;
      }
      NtfsAcquireSharedVcb(a1, v13, 1);
      if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 6816), 1u);
        v42 = 1;
        v21 = *(_DWORD *)(v13 + 6924);
        if ( (*(_DWORD *)(v7 + 4) & 0x400) != 0 )
        {
          if ( (v21 & 4) != 0 )
          {
            NtfsUntriggerProactiveScan(a1, v13, 0LL);
            VolumeCorruptionState = NtfsForceFullChkdsk(a1, 2052LL, 0x15C00128C2BLL, *(unsigned int *)(v10 + 32));
          }
        }
        else if ( (v21 & 8) != 0 )
        {
          NtfsCancelSpotVerifyTimer(v20, v13);
          VolumeCorruptionState = NtfsForceProactiveScan(a1, 2048LL, 0x15D00128C49LL, *(unsigned int *)(v10 + 32));
          NtfsCorruptLogPurgeRecords(a1, *(_QWORD *)(v13 + 168), 4, *(_DWORD *)(v10 + 32), -1LL, 0LL);
        }
        if ( (_BYTE)NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1215583);
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1215499);
        VolumeCorruptionState = -1073741202;
      }
      if ( v42 )
        ExReleaseResourceLite((PERESOURCE)(v43 + 6816));
      v22 = (struct _ERESOURCE *)(v43 + 2176);
LABEL_66:
      ExReleaseResourceLite(v22);
      goto LABEL_159;
    }
    v39 = 0;
    v41 = 0;
    if ( (*(_DWORD *)(v7 + 4) & 0x400) != 0 )
      goto LABEL_159;
    NtfsAcquireSharedVcb(a1, v13, 1);
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 6816), 1u);
      v39 = 1;
      if ( (*(_DWORD *)(v13 + 6920) & 2) == 0 )
      {
        ExAcquireResourceExclusiveLite(&stru_1C0073C60, 1u);
        v41 = 1;
        *(_DWORD *)(v7 + 4) |= 0x400u;
        *(_DWORD *)(v13 + 6920) |= 2u;
        *(_QWORD *)(v13 + 6944) = IoGetCurrentProcess();
        if ( ++dword_1C0073CF0 == 1 )
          NtfsSendGlobalCorruptionActionEvent();
        goto LABEL_88;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073739761, 1215373);
      VolumeCorruptionState = -1073739761;
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1215359);
      VolumeCorruptionState = -1073741202;
    }
    v13 = v43;
LABEL_88:
    if ( v41 )
      ExReleaseResourceLite(&stru_1C0073C60);
    if ( v39 )
      ExReleaseResourceLite((PERESOURCE)(v13 + 6816));
    v22 = (struct _ERESOURCE *)(v13 + 2176);
    goto LABEL_66;
  }
  v25 = v10 + 32;
  v26 = v11 - 32;
  v46 = v11 - 32;
  if ( (dword_1C0073F50 & 0x400000) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1215143);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1215144;
    goto LABEL_23;
  }
  if ( (*(_BYTE *)(v10 + 12) & 2) != 0 || (unsigned __int8)NtfsIsCorruptionRecordWellFormed(v10 + 32, &v46, v48) )
  {
    NtfsAcquireSharedVcb(a1, v13, 1);
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      VolumeCorruptionState = NtfsCorruptLogPutRecord(a1, v44, (int)v10 + 32, v26, (__int64)&v45, (__int64)&v54);
      if ( VolumeCorruptionState >= 0 && (_BYTE)v53 )
      {
        v28 = (unsigned int)dword_1C0073DC8;
        v47 = dword_1C0073DC8;
        if ( (*(_BYTE *)(v10 + 12) & 2) == 0 )
        {
          v29 = *(_DWORD *)(v10 + 60);
          v30 = *(_DWORD *)(v10 + 36);
          if ( v30 >= v29 + 28 )
          {
            v31 = v25 + (unsigned int)(v29 + 24);
            v32 = v30 < (unsigned int)*(unsigned __int16 *)(v31 + 2) + v29 + 24;
            goto LABEL_132;
          }
LABEL_133:
          v31 = 0LL;
          while ( 1 )
          {
            v49 = v31;
            if ( !v31 )
              break;
            if ( *(_WORD *)v31 == 1 && !*(_DWORD *)(v31 + 4) )
            {
              v28 = *(unsigned int *)(v31 + 8);
              v47 = *(_DWORD *)(v31 + 8);
              break;
            }
            v34 = *(unsigned __int16 *)(v31 + 2);
            v35 = (unsigned int)(v34 + v31 - v25);
            if ( v30 >= (int)v35 + 4 )
            {
              v33 = v25 + v35;
              v32 = v30 < v34 + (unsigned int)v31 + *(unsigned __int16 *)(v33 + 2) - (_DWORD)v25;
              v31 = v33;
LABEL_132:
              if ( !v32 )
                continue;
            }
            goto LABEL_133;
          }
        }
        VolumeCorruptionState = NtfsTriggerSpotVerify(a1, v13, v28);
      }
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1215166);
      VolumeCorruptionState = -1073741202;
      v13 = v43;
    }
    ExReleaseResourceLite((PERESOURCE)(v13 + 2176));
    if ( (_BYTE)NtfsStatusDebugFlags && VolumeCorruptionState )
      NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1215222);
    memset((void *)v10, 0, 0x2CuLL);
    *(_QWORD *)(v10 + 12) = v45;
    *(_DWORD *)(v10 + 20) = v54;
    *(_DWORD *)v10 = 44;
    v14 = (__int64)a2;
    a2[7] = 44LL;
    goto LABEL_16;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1215154);
  LOBYTE(v27) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v27, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v17 = 1215155;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v17);
  }
  return 3221225485LL;
}
