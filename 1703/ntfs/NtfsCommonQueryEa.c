/*
 * XREFs of NtfsCommonQueryEa @ 0x1C00D881C
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBDA0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0007EE0 (NtfsMapUserBuffer.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapExistingEas @ 0x1C00D5188 (NtfsMapExistingEas.c)
 *     NtfsTelemetryEA @ 0x1C00D8DA0 (NtfsTelemetryEA.c)
 *     NtfsQueryEaUserEaList @ 0x1C00D8EF0 (NtfsQueryEaUserEaList.c)
 *     NtfsQueryEaSimpleScan @ 0x1C011290C (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C01ACBE0 (NtfsQueryEaIndexSpecified.c)
 */

__int64 __fastcall NtfsCommonQueryEa(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  PVOID PoolWithTag; // r14
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // r12
  int v12; // eax
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // r8
  char v16; // cl
  bool v17; // cl
  PVOID v18; // rax
  void *v19; // rax
  char v20; // al
  int v21; // edx
  __int64 *v22; // rcx
  _OWORD *EaUserEaList; // rax
  int v24; // esi
  int v25; // eax
  unsigned int v26; // esi
  __int64 v28; // r9
  size_t v29; // [rsp+40h] [rbp-128h]
  char v30; // [rsp+50h] [rbp-118h]
  char v31; // [rsp+51h] [rbp-117h]
  char v32; // [rsp+52h] [rbp-116h]
  unsigned int NumberOfBytes; // [rsp+54h] [rbp-114h]
  signed __int32 NumberOfBytes_4; // [rsp+58h] [rbp-110h]
  int v35; // [rsp+5Ch] [rbp-10Ch] BYREF
  PVOID v36; // [rsp+60h] [rbp-108h] BYREF
  __int64 v37; // [rsp+68h] [rbp-100h]
  PVOID P; // [rsp+70h] [rbp-F8h]
  int v39; // [rsp+78h] [rbp-F0h]
  __int64 v40; // [rsp+80h] [rbp-E8h] BYREF
  void *v41; // [rsp+88h] [rbp-E0h]
  __int64 v42; // [rsp+90h] [rbp-D8h]
  __int64 v43; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 *v45; // [rsp+B8h] [rbp-B0h]
  _QWORD v46[12]; // [rsp+C0h] [rbp-A8h] BYREF
  char v47; // [rsp+120h] [rbp-48h] BYREF
  __int64 v48; // [rsp+180h] [rbp+18h]
  char v49; // [rsp+180h] [rbp+18h]
  __int64 v50; // [rsp+188h] [rbp+20h]
  bool v51; // [rsp+188h] [rbp+20h]

  v6 = 0;
  PoolWithTag = 0LL;
  P = 0LL;
  v41 = 0LL;
  v31 = 0;
  v36 = 0LL;
  v43 = 0LL;
  v50 = *(_QWORD *)(a2 + 184);
  v8 = *(_QWORD *)(v50 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  v48 = v9;
  if ( v9 )
  {
    v42 = *(_QWORD *)(v9 + 176);
    v10 = *(_QWORD *)(v8 + 32);
    v11 = *(_QWORD *)(v9 + 168);
    v37 = v11;
    v12 = *(_DWORD *)(v42 + 4);
    if ( (v12 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v10 )
      goto LABEL_75;
    v13 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v13 = 1;
    v11 = v37;
    v42 = 0LL;
  }
  if ( (unsigned int)(v13 - 2) > 1 || (*(_DWORD *)(v10 + 4) & 2) == 0 )
  {
LABEL_75:
    v26 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 917792LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 917793LL);
    return v26;
  }
  v14 = *(_QWORD *)(v10 + 80);
  if ( v14 && *(_QWORD *)(v14 + 56) )
  {
    v26 = -1073741745;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 917804LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000004F, 917810LL);
LABEL_56:
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v26, a4, v6);
    return v26;
  }
  NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
  if ( (*(_DWORD *)(v48 + 496) & 0x10000) == 0 )
  {
    NumberOfBytes = *(_DWORD *)(v50 + 8);
    v44 = *(_QWORD *)(v50 + 16);
    v39 = *(_DWORD *)(v50 + 32);
    v16 = *(_BYTE *)(v50 + 2);
    LOBYTE(v15) = v16 & 1;
    v32 = v16 & 1;
    v49 = (v16 & 2) != 0;
    v17 = (v16 & 4) != 0;
    v51 = v17;
    v30 = 0;
    v36 = 0LL;
    if ( NumberOfBytes )
    {
      v18 = NtfsMapUserBuffer(a2, 16);
      PoolWithTag = v18;
      P = v18;
      if ( *(_BYTE *)(a2 + 64) )
      {
        v41 = v18;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x4546744Eu);
        P = PoolWithTag;
        v31 = 1;
      }
      memset(PoolWithTag, 0, NumberOfBytes);
      v17 = v51;
      LOBYTE(v15) = v32;
    }
    if ( v44
      || !*(_DWORD *)(v10 + 36)
      || v17
      || (_BYTE)v15
      || (*(_DWORD *)(v11 + 4) & 0x20100) != 0
      || *(_WORD *)(v11 + 34) == *(_WORD *)(v10 + 34) )
    {
      *(_WORD *)(v10 + 34) = *(_WORD *)(v11 + 34);
      v19 = memset(v46, 0, 0x58uLL);
      v30 = 1;
      LOBYTE(v19) = 0;
      v35 = (int)v19;
      LODWORD(v29) = 0;
      if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 208, 0LL, 0LL, 0, 0LL, v29, (__int64)v46) )
      {
        v43 = v46[0] + *(unsigned __int16 *)(v46[0] + 20LL);
        v45 = (__int64 *)v43;
        v20 = v35;
        if ( *(_DWORD *)(v43 + 4) )
          v20 = 1;
      }
      else
      {
        v20 = v35;
      }
      if ( v20 )
      {
        v21 = NtfsMapExistingEas(a1, v11, (__int64)&v36, (int)&v35);
        LODWORD(v22) = v43;
      }
      else
      {
        v21 = 0;
        v35 = 0;
        v40 = 0LL;
        v22 = &v40;
        v45 = &v40;
      }
      if ( v44 )
      {
        EaUserEaList = (_OWORD *)NtfsQueryEaUserEaList(
                                   (unsigned int)&v44,
                                   v21,
                                   (_DWORD)v22,
                                   (_DWORD)PoolWithTag,
                                   NumberOfBytes,
                                   v44,
                                   v49);
      }
      else if ( v51 )
      {
        EaUserEaList = (_OWORD *)NtfsQueryEaIndexSpecified(
                                   (unsigned int)&v43,
                                   v10,
                                   v21,
                                   (_DWORD)v22,
                                   (__int64)PoolWithTag,
                                   NumberOfBytes,
                                   v39,
                                   v49);
      }
      else
      {
        v25 = 0;
        if ( !v32 )
          v25 = *(_DWORD *)(v10 + 36);
        EaUserEaList = (_OWORD *)NtfsQueryEaSimpleScan(
                                   (unsigned int)&v47,
                                   v10,
                                   v21,
                                   (_DWORD)v22,
                                   (__int64)PoolWithTag,
                                   NumberOfBytes,
                                   v49,
                                   v25);
      }
      *(_OWORD *)(a2 + 48) = *EaUserEaList;
      v24 = *(_DWORD *)(a2 + 48);
      NumberOfBytes_4 = v24;
      if ( NumberOfBytes && v41 )
        memmove(v41, PoolWithTag, NumberOfBytes);
      if ( v24 >= 0 && NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryEA(v42, 0LL);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000053, 917907LL);
      NumberOfBytes_4 = -1073741741;
      PoolWithTag = P;
      v11 = v37;
    }
    if ( v30 )
    {
      if ( v46[2] )
      {
        CcUnpinData((PVOID)v46[2]);
        v46[2] = 0LL;
      }
      if ( v46[5] )
      {
        CcUnpinData((PVOID)v46[5]);
        v46[5] = 0LL;
      }
      if ( v46[9] )
      {
        CcUnpinData((PVOID)v46[9]);
        v46[9] = 0LL;
      }
    }
    if ( v36 )
    {
      CcUnpinData(v36);
      v36 = 0LL;
    }
    NtfsReleaseFcb(a1, v11, v15);
    if ( v31 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( NtfsStatusDebugFlags )
    {
      if ( NumberOfBytes_4 )
        NtfsStatusTraceAndDebugInternal(a1, NumberOfBytes_4, 918087LL);
    }
    v26 = NumberOfBytes_4;
    LOBYTE(v6) = NumberOfBytes_4 >= 0;
    goto LABEL_56;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 917826LL);
  NtfsReleaseFcb(a1, v37, v15);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 917833LL);
  LOBYTE(v28) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, v28, 0);
  return 3221226094LL;
}
