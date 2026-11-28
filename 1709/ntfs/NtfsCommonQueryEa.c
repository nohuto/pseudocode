/*
 * XREFs of NtfsCommonQueryEa @ 0x1C00B2AE8
 * Callers:
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00D3270 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0007D48 (NtfsTelemetryGuard.c)
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsQueryEaUserEaList @ 0x1C00B3038 (NtfsQueryEaUserEaList.c)
 *     NtfsTelemetryEA @ 0x1C00B32F0 (NtfsTelemetryEA.c)
 *     NtfsMapExistingEas @ 0x1C00B3440 (NtfsMapExistingEas.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsQueryEaSimpleScan @ 0x1C01499CC (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C01C06C0 (NtfsQueryEaIndexSpecified.c)
 */

__int64 __fastcall NtfsCommonQueryEa(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  PVOID PoolWithTag; // r15
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // r13
  int v11; // eax
  int v12; // eax
  __int64 v13; // rax
  char v14; // r8
  void *v15; // rcx
  PVOID v16; // rax
  void *v17; // rax
  char v18; // al
  int v19; // edx
  __int64 *v20; // rcx
  _OWORD *EaUserEaList; // rax
  int v22; // r14d
  int v23; // eax
  __int64 v24; // r9
  unsigned int v25; // r14d
  __int64 v27; // r9
  char v28; // [rsp+50h] [rbp-118h]
  char v29; // [rsp+51h] [rbp-117h]
  char v30; // [rsp+52h] [rbp-116h]
  unsigned int Size; // [rsp+54h] [rbp-114h]
  int Size_4; // [rsp+58h] [rbp-110h]
  int v33; // [rsp+5Ch] [rbp-10Ch] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-108h] BYREF
  __int64 v35; // [rsp+68h] [rbp-100h]
  PVOID v36; // [rsp+70h] [rbp-F8h]
  int v37; // [rsp+78h] [rbp-F0h]
  __int64 v38; // [rsp+80h] [rbp-E8h] BYREF
  void *v39; // [rsp+88h] [rbp-E0h]
  __int64 v40; // [rsp+90h] [rbp-D8h]
  __int64 v41; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v42; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 *v43; // [rsp+B8h] [rbp-B0h]
  char v44; // [rsp+C0h] [rbp-A8h] BYREF
  _QWORD v45[19]; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v46; // [rsp+180h] [rbp+18h]
  char v47; // [rsp+180h] [rbp+18h]
  __int64 v48; // [rsp+188h] [rbp+20h]
  char v49; // [rsp+188h] [rbp+20h]

  PoolWithTag = 0LL;
  v36 = 0LL;
  v39 = 0LL;
  v29 = 0;
  Bcb = 0LL;
  v41 = 0LL;
  v48 = *(_QWORD *)(a2 + 184);
  v7 = *(_QWORD *)(v48 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  v46 = v8;
  if ( v8 )
  {
    v40 = *(_QWORD *)(v8 + 176);
    v9 = *(_QWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v8 + 168);
    v35 = v10;
    v11 = *(_DWORD *)(v40 + 4);
    if ( (v11 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v9 )
      goto LABEL_70;
    v12 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v9 = 0LL;
    v12 = 1;
    v10 = v35;
    v40 = 0LL;
  }
  if ( (unsigned int)(v12 - 2) > 1 || (*(_DWORD *)(v9 + 4) & 2) == 0 )
  {
LABEL_70:
    v25 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 917792LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 917793LL);
    return v25;
  }
  v13 = *(_QWORD *)(v9 + 80);
  if ( v13 && *(_QWORD *)(v13 + 56) )
  {
    v25 = -1073741745;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 917804LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225551LL, 917810LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741745, a4, 0);
    return v25;
  }
  NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
  if ( (*(_DWORD *)(v46 + 496) & 0x10000) == 0 )
  {
    v15 = (void *)v48;
    Size = *(_DWORD *)(v48 + 8);
    v42 = *(_QWORD *)(v48 + 16);
    v37 = *(_DWORD *)(v48 + 32);
    LOBYTE(v15) = *(_BYTE *)(v48 + 2);
    v14 = (unsigned __int8)v15 & 1;
    v30 = (unsigned __int8)v15 & 1;
    v47 = ((unsigned __int8)v15 & 2) != 0;
    LOBYTE(v15) = (unsigned __int8)v15 & 4;
    v49 = (char)v15;
    v28 = 0;
    Bcb = 0LL;
    if ( Size )
    {
      v16 = NtfsMapUserBuffer(a2, 16);
      PoolWithTag = v16;
      v36 = v16;
      if ( *(_BYTE *)(a2 + 64) )
      {
        v39 = v16;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, Size, 0x4546744Eu);
        v36 = PoolWithTag;
        v29 = 1;
      }
      memset(PoolWithTag, 0, Size);
      LOBYTE(v15) = v49;
      v14 = v30;
    }
    if ( v42
      || !*(_DWORD *)(v9 + 36)
      || (_BYTE)v15
      || v14
      || (*(_DWORD *)(v10 + 4) & 0x20100) != 0
      || *(_WORD *)(v10 + 34) == *(_WORD *)(v9 + 34) )
    {
      *(_WORD *)(v9 + 34) = *(_WORD *)(v10 + 34);
      v17 = memset(v45, 0, 0x58uLL);
      v28 = 1;
      LOBYTE(v17) = 0;
      v33 = (int)v17;
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v10, 0LL, 0LL, 0, 0LL, 0, (__int64)v45) )
      {
        v41 = v45[0] + *(unsigned __int16 *)(v45[0] + 20LL);
        v43 = (__int64 *)v41;
        v18 = v33;
        if ( *(_DWORD *)(v41 + 4) )
          v18 = 1;
      }
      else
      {
        v18 = v33;
      }
      if ( v18 )
      {
        v19 = NtfsMapExistingEas(a1, v10, &Bcb, &v33);
        LODWORD(v20) = v41;
      }
      else
      {
        v19 = 0;
        v33 = 0;
        v38 = 0LL;
        v20 = &v38;
        v43 = &v38;
      }
      if ( v42 )
      {
        EaUserEaList = (_OWORD *)NtfsQueryEaUserEaList(
                                   (unsigned int)&v42,
                                   v19,
                                   (_DWORD)v20,
                                   (_DWORD)PoolWithTag,
                                   Size,
                                   v42,
                                   v47);
      }
      else if ( v49 )
      {
        EaUserEaList = (_OWORD *)NtfsQueryEaIndexSpecified(
                                   (unsigned int)&v41,
                                   v9,
                                   v19,
                                   (_DWORD)v20,
                                   (__int64)PoolWithTag,
                                   Size,
                                   v37,
                                   v47);
      }
      else
      {
        v23 = 0;
        if ( !v30 )
          v23 = *(_DWORD *)(v9 + 36);
        EaUserEaList = (_OWORD *)NtfsQueryEaSimpleScan(
                                   (unsigned int)&v44,
                                   v9,
                                   v19,
                                   (_DWORD)v20,
                                   (__int64)PoolWithTag,
                                   Size,
                                   v47,
                                   v23);
      }
      *(_OWORD *)(a2 + 48) = *EaUserEaList;
      v22 = *(_DWORD *)(a2 + 48);
      Size_4 = v22;
      if ( Size )
      {
        v15 = v39;
        if ( v39 )
          memmove(v39, PoolWithTag, Size);
      }
      if ( v22 >= 0 && NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryEA(v40, 0LL);
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225555LL, 917907LL);
      Size_4 = -1073741741;
      PoolWithTag = v36;
      v10 = v35;
    }
    if ( v28 )
      NtfsCleanupAttributeContext(v15, v45);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcb(a1, v10);
    if ( v29 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( Size_4 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Size_4, 918087LL);
    }
    v25 = Size_4;
    LOBYTE(v24) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, Size_4, v24, Size_4 >= 0);
    return v25;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 917826LL);
  NtfsReleaseFcb(a1, v35);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 917833LL);
  LOBYTE(v27) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, v27, 0);
  return 3221226094LL;
}
