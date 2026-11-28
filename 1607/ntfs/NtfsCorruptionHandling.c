/*
 * XREFs of NtfsCorruptionHandling @ 0x1C0144C04
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C012A238 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C0144D84 (NtfsQueryVolumeCorruptionState.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01800C8 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01803DC (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01806DC (NtfsCorruptLogPutRecord.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C0186550 (NtfsCancelSpotVerifyTimer.c)
 *     NtfsForceFullChkdsk @ 0x1C01874B8 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C0187544 (NtfsForceProactiveScan.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C0187AA8 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C0188F98 (NtfsSetSpotVerifyTimer.c)
 *     NtfsTriggerSpotVerify @ 0x1C0189EB4 (NtfsTriggerSpotVerify.c)
 *     NtfsUntriggerProactiveScan @ 0x1C018A04C (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsCorruptionHandling(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r13
  unsigned int v7; // eax
  unsigned int v8; // r12d
  __int64 v9; // r15
  unsigned int v10; // edx
  int v11; // ecx
  __int64 v12; // rdi
  _IRP *v13; // r13
  unsigned __int32 v14; // edi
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
  int VolumeCorruptionState; // [rsp+40h] [rbp-88h]
  char v39; // [rsp+44h] [rbp-84h]
  char v40; // [rsp+45h] [rbp-83h]
  char v41; // [rsp+46h] [rbp-82h]
  char v42; // [rsp+48h] [rbp-80h]
  __int64 v43; // [rsp+50h] [rbp-78h] BYREF
  __int64 v44; // [rsp+58h] [rbp-70h]
  __int64 v45; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v46; // [rsp+68h] [rbp-60h] BYREF
  int v47; // [rsp+6Ch] [rbp-5Ch]
  _BYTE v48[8]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v49; // [rsp+78h] [rbp-50h] BYREF
  __int64 v50; // [rsp+80h] [rbp-48h] BYREF
  _QWORD v51[8]; // [rsp+88h] [rbp-40h] BYREF
  int v53; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v54; // [rsp+E8h] [rbp+20h] BYREF

  v4 = 0;
  LOBYTE(v53) = 0;
  VolumeCorruptionState = 0;
  v5 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v43, v51, (__int64)&v50, (__int64)&v49, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1215807LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 1215808LL;
    goto LABEL_23;
  }
  v6 = v49;
  if ( !v49 || (*(_WORD *)(v49 + 104) & 0x200) == 0 )
  {
    v14 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1215818LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v17 = 1215819LL;
LABEL_170:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v17);
    return v14;
  }
  v7 = *(_DWORD *)(v5 + 16);
  if ( v7 < 0x20 )
  {
    v14 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1215830LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v17 = 1215831LL;
    goto LABEL_170;
  }
  v8 = *(_DWORD *)(v5 + 8);
  if ( v8 < 0x18 )
  {
    v14 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1215842LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v17 = 1215843LL;
    goto LABEL_170;
  }
  v9 = *((_QWORD *)a2 + 3);
  v10 = *(_DWORD *)(v9 + 4);
  if ( v10 < 0x20 || v10 > v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1215859LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 1215860LL;
    goto LABEL_23;
  }
  v11 = *(_DWORD *)(v9 + 8);
  if ( v11 )
  {
    if ( v11 != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1215880LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v16 = 1215881LL;
      goto LABEL_23;
    }
    v12 = v43;
    v44 = *(_QWORD *)(v43 + 176);
    v54 = v43 + 7160;
  }
  else
  {
    v12 = v43;
    v44 = *(_QWORD *)(v43 + 168);
    v54 = v43 + 7088;
    LOBYTE(v53) = (*(_BYTE *)(v9 + 12) & 1) == 0;
  }
  if ( !*(_DWORD *)v9 )
  {
    v42 = 0;
    NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v12, 1);
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v12 + 6824), 1u);
      v42 = 1;
      *(_DWORD *)v9 = 64;
      v36 = v8;
      if ( v8 > 0x40 )
        v36 = 64LL;
      v13 = a2;
      *((_QWORD *)a2 + 7) = v36;
      *(_QWORD *)(v9 + 4) = 0LL;
      v37 = v54;
      *(_QWORD *)(v9 + 12) = *(_QWORD *)(v54 + 56);
      *(_DWORD *)(v9 + 20) = *(_DWORD *)(v12 + 7072);
      if ( v8 >= *(_DWORD *)v9 )
      {
        *(_OWORD *)(v9 + 24) = *(_OWORD *)(v37 + 32);
        *(_OWORD *)(v9 + 40) = *(_OWORD *)(v37 + 48);
        *(_QWORD *)(v9 + 56) = *(_QWORD *)(v37 + 64);
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 1215920LL);
        VolumeCorruptionState = -2147483643;
        v12 = v43;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1215902LL);
      VolumeCorruptionState = -1073741202;
      v12 = v43;
      v13 = a2;
    }
    if ( v42 )
      ExReleaseResourceLite((PERESOURCE)(v12 + 6824));
    ExReleaseResourceLite((PERESOURCE)(v12 + 2184));
    goto LABEL_16;
  }
  if ( *(_DWORD *)v9 != 1 )
  {
    switch ( *(_DWORD *)v9 )
    {
      case 2:
        v53 = 0;
        NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v12, 1);
        v45 = *(_QWORD *)(v9 + 24);
        if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPeekRecord(a1, v44, v9, v8, &v53, &v45);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1216069LL);
          VolumeCorruptionState = -1073741202;
          v12 = v43;
        }
        ExReleaseResourceLite((PERESOURCE)(v12 + 2184));
        if ( NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1216090LL);
        v25 = v53 + 24;
        *(_DWORD *)v9 = v53 + 24;
        if ( v25 < v8 )
          v8 = v25;
        v13 = a2;
        *((_QWORD *)a2 + 7) = v8;
        *(_QWORD *)(v9 + 4) = 0LL;
        *(_QWORD *)(v9 + 12) = v45;
        *(_DWORD *)(v9 + 20) = 0;
        goto LABEL_16;
      case 3:
        NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v12, 1);
        if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPurgeRecords(
                                    a1,
                                    v44,
                                    *(_DWORD *)(v9 + 20),
                                    0x10000000,
                                    *(_QWORD *)(v9 + 24),
                                    (__int64)&v54);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1216116LL);
          VolumeCorruptionState = -1073741202;
          v12 = v43;
        }
        ExReleaseResourceLite((PERESOURCE)(v12 + 2184));
        if ( NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1216138LL);
        memset((void *)v9, 0, 0x2CuLL);
        *(_DWORD *)v9 = 44;
        v13 = a2;
        *((_QWORD *)a2 + 7) = 44LL;
        *(_DWORD *)(v9 + 20) = v54;
        goto LABEL_16;
      case 0x80:
        v13 = a2;
        VolumeCorruptionState = NtfsQueryVolumeCorruptionState(a1, a2);
LABEL_16:
        if ( NtfsStatusDebugFlags )
        {
          if ( VolumeCorruptionState )
            NtfsStatusTraceAndDebugInternal(a1, VolumeCorruptionState, 1216427LL);
        }
        v14 = VolumeCorruptionState;
        LOBYTE(v4) = VolumeCorruptionState >= 0;
        NtfsExtendedCompleteRequestInternal(a1, v13, VolumeCorruptionState, 1u, v4);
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
              v22 = dword_1C0078CE8;
            NtfsSetSpotVerifyTimer(0, v12, v22, 0, 1);
            goto LABEL_159;
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_49;
          v18 = 1216273LL;
        }
        else
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_49;
          v18 = 1216262LL;
        }
        goto LABEL_48;
      }
      if ( *(_DWORD *)v9 != 258 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1216422LL);
        VolumeCorruptionState = -1073741808;
        goto LABEL_159;
      }
      v39 = 0;
      if ( v10 < 0x24 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_49:
          VolumeCorruptionState = -1073741811;
LABEL_159:
          v13 = a2;
          goto LABEL_16;
        }
        v18 = 1216305LL;
LABEL_48:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
        goto LABEL_49;
      }
      NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v12, 1);
      if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 6824), 1u);
        v39 = 1;
        v20 = *(_DWORD *)(v12 + 6932);
        if ( (*(_DWORD *)(v6 + 4) & 0x400) != 0 )
        {
          if ( (v20 & 4) != 0 )
          {
            NtfsUntriggerProactiveScan(a1, v12, 0LL);
            VolumeCorruptionState = NtfsForceFullChkdsk(a1, 2052LL, 0x15C00128F5CLL, *(unsigned int *)(v9 + 32));
          }
        }
        else if ( (v20 & 8) != 0 )
        {
          NtfsCancelSpotVerifyTimer(v19, v12);
          VolumeCorruptionState = NtfsForceProactiveScan(a1, 2048LL, 0x15D00128F7ALL, *(unsigned int *)(v9 + 32));
          NtfsCorruptLogPurgeRecords(a1, *(_QWORD *)(v12 + 168), 4, *(_DWORD *)(v9 + 32), -1LL, 0LL);
        }
        if ( NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1216400LL);
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1216316LL);
        VolumeCorruptionState = -1073741202;
      }
      if ( v39 )
        ExReleaseResourceLite((PERESOURCE)(v43 + 6824));
      v21 = (struct _ERESOURCE *)(v43 + 2184);
LABEL_66:
      ExReleaseResourceLite(v21);
      goto LABEL_159;
    }
    v41 = 0;
    v40 = 0;
    if ( (*(_DWORD *)(v49 + 4) & 0x400) != 0 )
      goto LABEL_159;
    NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v12, 1);
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 6824), 1u);
      v41 = 1;
      if ( (*(_DWORD *)(v12 + 6928) & 2) == 0 )
      {
        ExAcquireResourceExclusiveLite(&stru_1C0078B80, 1u);
        v40 = 1;
        _InterlockedOr((volatile signed __int32 *)(v6 + 4), 0x400u);
        *(_DWORD *)(v12 + 6928) |= 2u;
        CurrentProcess = IoGetCurrentProcess();
        v23 = v43;
        *(_QWORD *)(v43 + 6952) = CurrentProcess;
        if ( ++dword_1C0078C10 == 1 )
          NtfsSendGlobalCorruptionActionEvent();
        goto LABEL_88;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000080F, 1216190LL);
      VolumeCorruptionState = -1073739761;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1216176LL);
      VolumeCorruptionState = -1073741202;
    }
    v23 = v43;
LABEL_88:
    if ( v40 )
      ExReleaseResourceLite(&stru_1C0078B80);
    if ( v41 )
      ExReleaseResourceLite((PERESOURCE)(v23 + 6824));
    v21 = (struct _ERESOURCE *)(v23 + 2184);
    goto LABEL_66;
  }
  v26 = v9 + 32;
  v27 = v10 - 32;
  v46 = v10 - 32;
  if ( (dword_1C0078E70 & 0x400000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1215960LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 1215961LL;
    goto LABEL_23;
  }
  if ( (*(_BYTE *)(v9 + 12) & 2) != 0 || (unsigned __int8)NtfsIsCorruptionRecordWellFormed(v9 + 32, &v46, v48) )
  {
    NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v12, 1);
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      VolumeCorruptionState = NtfsCorruptLogPutRecord(a1, v44, (int)v9 + 32, v27, (__int64)&v45, (__int64)&v54);
      if ( VolumeCorruptionState >= 0 && (_BYTE)v53 )
      {
        v28 = (unsigned int)dword_1C0078CE8;
        v47 = dword_1C0078CE8;
        if ( (*(_BYTE *)(v9 + 12) & 2) == 0 )
        {
          v29 = *(_DWORD *)(v9 + 60);
          v30 = *(_DWORD *)(v9 + 36);
          if ( v30 >= v29 + 28 )
          {
            v31 = v26 + (unsigned int)(v29 + 24);
            v32 = v30 < (unsigned int)*(unsigned __int16 *)(v31 + 2) + v29 + 24;
            goto LABEL_132;
          }
LABEL_133:
          v31 = 0LL;
          while ( 1 )
          {
            v44 = v31;
            if ( !v31 )
              break;
            if ( *(_WORD *)v31 == 1 && !*(_DWORD *)(v31 + 4) )
            {
              v28 = *(unsigned int *)(v31 + 8);
              v47 = *(_DWORD *)(v31 + 8);
              break;
            }
            v34 = *(unsigned __int16 *)(v31 + 2);
            v35 = (unsigned int)(v34 + v31 - v26);
            if ( v30 >= (int)v35 + 4 )
            {
              v33 = v26 + v35;
              v32 = v30 < v34 + (unsigned int)v31 + *(unsigned __int16 *)(v33 + 2) - (_DWORD)v26;
              v31 = v33;
LABEL_132:
              if ( !v32 )
                continue;
            }
            goto LABEL_133;
          }
        }
        VolumeCorruptionState = NtfsTriggerSpotVerify(a1, v12, v28);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1215983LL);
      VolumeCorruptionState = -1073741202;
      v12 = v43;
    }
    ExReleaseResourceLite((PERESOURCE)(v12 + 2184));
    if ( NtfsStatusDebugFlags && VolumeCorruptionState )
      NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1216039LL);
    memset((void *)v9, 0, 0x2CuLL);
    *(_QWORD *)(v9 + 12) = v45;
    *(_DWORD *)(v9 + 20) = v54;
    *(_DWORD *)v9 = 44;
    v13 = a2;
    *((_QWORD *)a2 + 7) = 44LL;
    goto LABEL_16;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1215971LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v16 = 1215972LL;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v16);
  }
  return 3221225485LL;
}
