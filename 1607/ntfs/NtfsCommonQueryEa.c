/*
 * XREFs of NtfsCommonQueryEa @ 0x1C00ADBBC
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00C9790 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsMapExistingEas @ 0x1C00ACE50 (NtfsMapExistingEas.c)
 *     NtfsQueryEaUserEaList @ 0x1C00AD104 (NtfsQueryEaUserEaList.c)
 *     NtfsTelemetryEA @ 0x1C00AD548 (NtfsTelemetryEA.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0112860 (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C018DDC4 (NtfsQueryEaIndexSpecified.c)
 */

__int64 __fastcall NtfsCommonQueryEa(__int64 a1, __int64 a2)
{
  int v4; // ebx
  PVOID PoolWithTag; // rsi
  __int64 v6; // r15
  __int64 v7; // rax
  unsigned __int32 v8; // esi
  __int64 v9; // r8
  __int64 v10; // r13
  char v11; // r8
  unsigned int *v12; // rcx
  PVOID v13; // rax
  void *v14; // rax
  char v15; // al
  bool v16; // zf
  __int64 *v17; // rax
  __int64 v18; // rdx
  _OWORD *EaUserEaList; // rax
  int v20; // ecx
  int v21; // eax
  int v22; // r15d
  size_t v24; // [rsp+40h] [rbp-128h]
  char v25; // [rsp+50h] [rbp-118h]
  char v26; // [rsp+51h] [rbp-117h]
  char v27; // [rsp+52h] [rbp-116h]
  unsigned int NumberOfBytes; // [rsp+54h] [rbp-114h]
  signed __int32 NumberOfBytes_4; // [rsp+58h] [rbp-110h]
  unsigned int v30; // [rsp+5Ch] [rbp-10Ch]
  PVOID Bcb; // [rsp+60h] [rbp-108h] BYREF
  int v32[2]; // [rsp+68h] [rbp-100h] BYREF
  PVOID P; // [rsp+70h] [rbp-F8h]
  unsigned int v34; // [rsp+78h] [rbp-F0h]
  __int64 v35; // [rsp+80h] [rbp-E8h] BYREF
  unsigned int *v36; // [rsp+88h] [rbp-E0h] BYREF
  void *v37; // [rsp+98h] [rbp-D0h]
  __int64 v38; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 *v40; // [rsp+C0h] [rbp-A8h]
  __int64 v41; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v42[19]; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v43; // [rsp+180h] [rbp+18h] BYREF
  __int64 v44; // [rsp+188h] [rbp+20h] BYREF

  v4 = 0;
  PoolWithTag = 0LL;
  P = 0LL;
  v37 = 0LL;
  v26 = 0;
  Bcb = 0LL;
  v38 = 0LL;
  v36 = *(unsigned int **)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *((_QWORD *)v36 + 6), (__int64)&v41, v32, (__int64)&v44, (__int64)&v43, 1)
     - 2 <= 1 )
  {
    v6 = v43;
    if ( (*(_DWORD *)(v43 + 4) & 2) != 0 )
    {
      v7 = *(_QWORD *)(v43 + 80);
      if ( v7 && *(_QWORD *)(v7 + 56) )
      {
        v8 = -1073741745;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 917806LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_10;
        v9 = 917812LL;
LABEL_9:
        NtfsStatusTraceAndDebugInternal(a1, v8, v9);
LABEL_10:
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v8, 1u, v4);
        return v8;
      }
      v10 = *(_QWORD *)v32;
      NtfsAcquireExclusiveFcb(a1, *(__int64 *)v32, 0LL, 0);
      if ( (*(_DWORD *)(v44 + 496) & 0x10000) != 0 )
      {
        v8 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 917828LL);
        NtfsReleaseFcb(a1, *(__int64 *)v32);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_10;
        v9 = 917835LL;
        goto LABEL_9;
      }
      v12 = v36;
      NumberOfBytes = v36[2];
      v36 = (unsigned int *)*((_QWORD *)v36 + 2);
      v34 = v12[8];
      LOBYTE(v12) = *((_BYTE *)v12 + 2);
      v11 = (unsigned __int8)v12 & 1;
      v27 = (unsigned __int8)v12 & 1;
      LOBYTE(v43) = ((unsigned __int8)v12 & 2) != 0;
      LOBYTE(v12) = ((unsigned __int8)v12 & 4) != 0;
      LOBYTE(v44) = (_BYTE)v12;
      v25 = 0;
      Bcb = 0LL;
      if ( NumberOfBytes )
      {
        v13 = NtfsMapUserBuffer(a2, 16);
        PoolWithTag = v13;
        P = v13;
        if ( *(_BYTE *)(a2 + 64) )
        {
          v37 = v13;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x4546744Eu);
          P = PoolWithTag;
          v26 = 1;
        }
        memset(PoolWithTag, 0, NumberOfBytes);
        LOBYTE(v12) = v44;
        v11 = v27;
      }
      if ( !v36
        && *(_DWORD *)(v6 + 36)
        && !(_BYTE)v12
        && !v11
        && (*(_DWORD *)(v10 + 4) & 0x20100) == 0
        && *(_WORD *)(v10 + 34) != *(_WORD *)(v6 + 34) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000053, 917909LL);
        NumberOfBytes_4 = -1073741741;
        PoolWithTag = P;
        v10 = *(_QWORD *)v32;
LABEL_56:
        if ( v25 )
          NtfsCleanupAttributeContext(v12, v42);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsReleaseFcb(a1, v10);
        if ( v26 )
          ExFreePoolWithTag(PoolWithTag, 0);
        if ( NtfsStatusDebugFlags && NumberOfBytes_4 )
          NtfsStatusTraceAndDebugInternal(a1, NumberOfBytes_4, 918117LL);
        v8 = NumberOfBytes_4;
        LOBYTE(v4) = NumberOfBytes_4 >= 0;
        goto LABEL_10;
      }
      v14 = memset(v42, 0, 0x58uLL);
      v25 = 1;
      LOBYTE(v14) = 0;
      v30 = (unsigned int)v14;
      LODWORD(v24) = 0;
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v10, 0, 0LL, 0, 0LL, v24, (__int64)v42) )
      {
        v38 = v42[0] + *(unsigned __int16 *)(v42[0] + 20);
        v40 = (__int64 *)v38;
        v15 = v30;
        if ( *(_DWORD *)(v38 + 4) )
          v15 = 1;
      }
      else
      {
        v15 = v30;
      }
      if ( v15 )
      {
        v39 = NtfsMapExistingEas(a1, v10, (__int64)&Bcb);
        v16 = !EvaluateCurrentState((_DWORD **)&g_Feature_4235710778_61359073_FeatureDescriptorDetails);
        v17 = (__int64 *)v38;
        if ( !v16 && *(_DWORD *)(v38 + 4) > v30 )
          *(_DWORD *)(v38 + 4) = v30;
        v18 = v39;
      }
      else
      {
        v18 = 0LL;
        v35 = 0LL;
        v17 = &v35;
        v40 = &v35;
      }
      if ( v36 )
      {
        EaUserEaList = (_OWORD *)NtfsQueryEaUserEaList(
                                   (__int64)&v36,
                                   v18,
                                   (__int64)v17,
                                   (__int64)PoolWithTag,
                                   NumberOfBytes,
                                   v36,
                                   v43);
      }
      else
      {
        if ( !(_BYTE)v44 )
        {
          v20 = 0;
          if ( !v27 )
            v20 = *(_DWORD *)(v6 + 36);
          *(_OWORD *)(a2 + 48) = *(_OWORD *)NtfsQueryEaSimpleScan(
                                              (unsigned int)&v38,
                                              v6,
                                              v18,
                                              (_DWORD)v17,
                                              (__int64)PoolWithTag,
                                              NumberOfBytes,
                                              v43,
                                              v20);
          v21 = *(_DWORD *)(a2 + 48);
          if ( !v21 || v21 == -2147483643 )
            *(_WORD *)(v6 + 34) = *(_WORD *)(v10 + 34);
          goto LABEL_50;
        }
        EaUserEaList = (_OWORD *)NtfsQueryEaIndexSpecified(
                                   (unsigned int)&v39,
                                   v6,
                                   v18,
                                   (_DWORD)v17,
                                   (__int64)PoolWithTag,
                                   NumberOfBytes,
                                   v34,
                                   v43);
      }
      *(_OWORD *)(a2 + 48) = *EaUserEaList;
LABEL_50:
      v22 = *(_DWORD *)(a2 + 48);
      NumberOfBytes_4 = v22;
      if ( NumberOfBytes )
      {
        v12 = (unsigned int *)v37;
        if ( v37 )
          memmove(v37, PoolWithTag, NumberOfBytes);
      }
      if ( v22 >= 0 && NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryEA(v41, 0);
      goto LABEL_56;
    }
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 917794LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 917795LL);
  return v8;
}
