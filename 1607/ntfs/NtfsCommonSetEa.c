/*
 * XREFs of NtfsCommonSetEa @ 0x1C01002C8
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00C9790 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     NtfsPostRequest @ 0x1C001F1DC (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsMapExistingEas @ 0x1C00ACE50 (NtfsMapExistingEas.c)
 *     NtfsTelemetryEA @ 0x1C00AD548 (NtfsTelemetryEA.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsReplaceFileEas @ 0x1C0100C04 (NtfsReplaceFileEas.c)
 *     NtfsBuildEaList @ 0x1C010109C (NtfsBuildEaList.c)
 */

__int64 __fastcall NtfsCommonSetEa(_DWORD *a1, __int64 a2)
{
  unsigned __int16 *v4; // r15
  __int64 v5; // r14
  int v6; // ecx
  __int64 v7; // rax
  unsigned __int32 v8; // ebx
  __int64 v9; // r8
  __int64 v11; // rbx
  __int64 v12; // r13
  SIZE_T v13; // r14
  _FILE_FULL_EA_INFORMATION *v14; // rax
  _FILE_FULL_EA_INFORMATION *PoolWithTag; // rbx
  NTSTATUS v16; // r14d
  char v17; // cl
  unsigned int v18; // r14d
  const void *v19; // r15
  SIZE_T v20; // rbx
  PFILE_FULL_EA_INFORMATION v21; // r15
  unsigned int v22; // ebx
  __int64 NextEntryOffset; // rax
  ULONG v24; // ebx
  ULONG v25; // edx
  __int64 v26; // rax
  __int64 v27; // r15
  __int64 v28; // rbx
  PVOID v29; // rcx
  size_t v30; // [rsp+40h] [rbp-138h]
  NTSTATUS v31; // [rsp+50h] [rbp-128h]
  PVOID Bcb; // [rsp+58h] [rbp-120h] BYREF
  int v33; // [rsp+60h] [rbp-118h] BYREF
  unsigned __int16 v34; // [rsp+64h] [rbp-114h]
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp-110h]
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+70h] [rbp-108h]
  __int64 v37; // [rsp+78h] [rbp-100h]
  unsigned int v38; // [rsp+80h] [rbp-F8h]
  int v39[2]; // [rsp+88h] [rbp-F0h] BYREF
  ULONG ErrorOffset; // [rsp+90h] [rbp-E8h] BYREF
  ULONG v41; // [rsp+94h] [rbp-E4h] BYREF
  void *Src; // [rsp+98h] [rbp-E0h]
  PVOID P; // [rsp+A0h] [rbp-D8h]
  __int64 v44; // [rsp+A8h] [rbp-D0h] BYREF
  PFILE_FULL_EA_INFORMATION v45; // [rsp+B0h] [rbp-C8h]
  __int64 v46; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v47; // [rsp+C8h] [rbp-B0h] BYREF
  unsigned __int16 *v48; // [rsp+D0h] [rbp-A8h]
  __int64 v49; // [rsp+D8h] [rbp-A0h]
  __int64 v50[19]; // [rsp+E0h] [rbp-98h] BYREF
  int v51; // [rsp+198h] [rbp+20h] BYREF

  v4 = 0LL;
  v48 = 0LL;
  P = 0LL;
  v51 = 0;
  Bcb = 0LL;
  memset(v50, 0, 0x58uLL);
  v5 = *(_QWORD *)(a2 + 184);
  v49 = v5;
  v6 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v5 + 48), (__int64)&v46, v39, (__int64)&v47, (__int64)&v44, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  v37 = v44;
  if ( !v44 || (*(_DWORD *)(v44 + 4) & 2) == 0 || (unsigned int)(v6 - 2) > 1 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 918206LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 918207LL);
    return v8;
  }
  v7 = *(_QWORD *)(v44 + 80);
  if ( !v7 || !*(_QWORD *)(v7 + 56) )
  {
    if ( (*(_DWORD *)(v46 + 4) & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 918235LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_11;
      v9 = 918236LL;
      goto LABEL_10;
    }
    if ( (a1[2] & 1) == 0 )
      return NtfsPostRequest(a1, a2, 1, 0);
    a1[1] |= 0x10000u;
    v11 = v47;
    v12 = *(_QWORD *)v39;
    NtfsAcquireFcbWithPaging((__int64)a1, *(__int64 *)v39, v47, 8);
    v13 = *(unsigned int *)(v5 + 8);
    Bcb = 0LL;
    EaBuffer = 0LL;
    if ( (*(_DWORD *)(v11 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 918287LL);
      v31 = -1073741202;
LABEL_79:
      if ( EaBuffer )
        ExFreePoolWithTag(EaBuffer, 0);
      v29 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsCleanupAttributeContext((__int64)v29, v50);
      if ( P )
        ExFreePoolWithTag(P, 0);
      if ( NtfsStatusDebugFlags && v31 )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v31, 918655LL);
      v8 = v31;
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v31, a2 != 0, v31 >= 0);
      return v8;
    }
    v14 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer(a2, 16);
    Src = v14;
    if ( (_DWORD)v13 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = (_FILE_FULL_EA_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)17, v13, 0x4546744Eu);
      P = PoolWithTag;
      memmove(PoolWithTag, Src, v13);
      v14 = PoolWithTag;
      Src = PoolWithTag;
    }
    v16 = IoCheckEaBufferValidity(v14, v13, &ErrorOffset);
    v31 = v16;
    if ( v16 >= 0 )
    {
      LODWORD(v30) = 0;
      if ( NtfsLookupInFileRecord((__int64)a1, v12, (_DWORD *)(v12 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, v30, (__int64)v50) )
      {
        v17 = 1;
        v4 = (unsigned __int16 *)(v50[0] + *(unsigned __int16 *)(v50[0] + 20));
        v48 = v4;
      }
      else
      {
        v17 = 0;
      }
      if ( v17 )
      {
        v18 = 0;
        v38 = 0;
        v33 = *v4;
        v34 = v4[1];
        LODWORD(NumberOfBytes) = *((_DWORD *)v4 + 1);
        v19 = (const void *)NtfsMapExistingEas((__int64)a1, v12, (__int64)&Bcb);
        v20 = HIDWORD(NumberOfBytes);
        if ( (unsigned int)NumberOfBytes > HIDWORD(NumberOfBytes) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000053, 918396LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741741, 0, v39[0], 918396LL);
        }
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_2108571962_63714753_FeatureDescriptorDetails)
          && (unsigned int)v20 < 8 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000053, 918403LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741741, 0, v39[0], 918403LL);
        }
        EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag((POOL_TYPE)17, v20, 0x4546744Eu);
        memmove(EaBuffer, v19, v20);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v21 = EaBuffer;
        v45 = EaBuffer;
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_2756689208_62082423_FeatureDescriptorDetails) )
        {
          while ( v21->NextEntryOffset )
          {
            v22 = HIDWORD(NumberOfBytes) - v18;
            if ( v21->NextEntryOffset >= HIDWORD(NumberOfBytes) - v18 )
              break;
            if ( EvaluateCurrentState((_DWORD **)&g_Feature_2108571962_63714753_FeatureDescriptorDetails)
              && v21->NextEntryOffset > v22 - 8 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000053, 918448LL);
              NtfsRaiseStatusInternal((__int64)a1, -1073741741, 0, v39[0], 918448LL);
            }
            NextEntryOffset = v21->NextEntryOffset;
            v18 += NextEntryOffset;
            v38 = v18;
            v21 = (PFILE_FULL_EA_INFORMATION)((char *)v21 + NextEntryOffset);
            v45 = v21;
          }
          v24 = v21->NextEntryOffset;
          v25 = HIDWORD(NumberOfBytes);
        }
        else
        {
          while ( 1 )
          {
            v26 = v21->NextEntryOffset;
            if ( !(_DWORD)v26 )
              break;
            v18 += v26;
            if ( v18 >= HIDWORD(NumberOfBytes) )
              break;
            v38 = v18;
            v21 = (PFILE_FULL_EA_INFORMATION)((char *)v21 + v26);
            v45 = v21;
          }
          v24 = v21->NextEntryOffset;
          v25 = HIDWORD(NumberOfBytes);
        }
        v21->NextEntryOffset = 0;
        v31 = IoCheckEaBufferValidity(EaBuffer, v25, &v41);
        v21->NextEntryOffset = v24;
        v16 = v31;
        if ( v31 < 0 )
          goto LABEL_77;
      }
      else
      {
        v33 = 0;
        v34 = 0;
        NumberOfBytes = 0LL;
        EaBuffer = 0LL;
      }
      v27 = v46;
      v16 = NtfsBuildEaList(
              (_DWORD)a1,
              v46,
              (unsigned int)&v33,
              (_DWORD)Src,
              *(_BYTE *)(v49 + 1) == 4,
              a2 + 56,
              (__int64)&v51);
      v31 = v16;
      if ( v16 >= 0 )
      {
        if ( (v51 & 3) != 0 && (*(_DWORD *)(v12 + 4) & 0x20100) != 0 )
        {
          v16 = -1073741401;
        }
        else
        {
          if ( (v51 & 1) == 0 || (*(_DWORD *)(v12 + 160) & 0x10000000) == 0 )
          {
            NtfsReplaceFileEas((int)a1, v12);
            ++*(_WORD *)(v12 + 34);
            if ( (*(_DWORD *)(v12 + 160) & 0x400) == 0 )
            {
              *(_WORD *)(v12 + 166) = 0;
              if ( (_DWORD)NumberOfBytes )
                *(_WORD *)(v12 + 164) = v33;
              else
                *(_WORD *)(v12 + 164) = 0;
            }
            if ( (_DWORD)NumberOfBytes )
              *(_DWORD *)(v12 + 160) |= 0x40000u;
            else
              *(_DWORD *)(v12 + 160) &= ~0x40000u;
            *(_QWORD *)(a2 + 56) = 0LL;
            v16 = 0;
            v31 = 0;
            if ( NtfsTelemetryGuard(0x200u) )
              NtfsTelemetryEA(v27, 1);
            goto LABEL_77;
          }
          v16 = -1073740676;
        }
        v31 = v16;
      }
    }
    else
    {
      *(_QWORD *)(a2 + 56) = ErrorOffset;
    }
LABEL_77:
    v28 = v37;
    NtfsCleanupTransaction((__int64)a1, v16, 0);
    if ( v16 >= 0 )
      _InterlockedOr((volatile signed __int32 *)(v28 + 4), 0x600000u);
    goto LABEL_79;
  }
  v8 = -1073741745;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 918219LL);
  if ( !NtfsStatusDebugFlags )
    goto LABEL_11;
  v9 = 918225LL;
LABEL_10:
  NtfsStatusTraceAndDebugInternal((__int64)a1, v8, v9);
LABEL_11:
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v8, 1u, 0);
  return v8;
}
