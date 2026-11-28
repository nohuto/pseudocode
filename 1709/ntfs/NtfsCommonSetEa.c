/*
 * XREFs of NtfsCommonSetEa @ 0x1C00AEC18
 * Callers:
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00D3270 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C00064A8 (NtfsCleanupTransaction.c)
 *     NtfsTelemetryGuard @ 0x1C0007D48 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsPostRequest @ 0x1C0021FFC (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsBuildEaList @ 0x1C00AE404 (NtfsBuildEaList.c)
 *     NtfsReplaceFileEas @ 0x1C00AE6D0 (NtfsReplaceFileEas.c)
 *     NtfsTelemetryEA @ 0x1C00B32F0 (NtfsTelemetryEA.c)
 *     NtfsMapExistingEas @ 0x1C00B3440 (NtfsMapExistingEas.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsCommonSetEa(char *StartContext, __int64 a2)
{
  _FILE_FULL_EA_INFORMATION *PoolWithTag; // r13
  __int64 v5; // rdi
  int v6; // edx
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // r12
  SIZE_T v11; // rdi
  _FILE_FULL_EA_INFORMATION *v12; // rbx
  signed int v13; // edi
  char v14; // cl
  unsigned __int16 *v15; // rdx
  const void *v16; // rdi
  unsigned int v17; // ebx
  PFILE_FULL_EA_INFORMATION v18; // r12
  unsigned int v19; // ecx
  __int64 NextEntryOffset; // rax
  ULONG v21; // ebx
  __int64 v22; // r9
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rbx
  PVOID v26; // rcx
  __int64 v27; // r9
  unsigned int v28; // ebx
  __int64 v30; // r8
  int v31; // [rsp+50h] [rbp-138h]
  PVOID Bcb; // [rsp+58h] [rbp-130h] BYREF
  __int64 v33; // [rsp+60h] [rbp-128h]
  int v34; // [rsp+68h] [rbp-120h] BYREF
  unsigned __int16 v35; // [rsp+6Ch] [rbp-11Ch]
  SIZE_T NumberOfBytes; // [rsp+70h] [rbp-118h] BYREF
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+78h] [rbp-110h]
  unsigned int v38; // [rsp+80h] [rbp-108h]
  _FILE_FULL_EA_INFORMATION *v39; // [rsp+88h] [rbp-100h]
  ULONG ErrorOffset; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v41; // [rsp+98h] [rbp-F0h] BYREF
  _FILE_FULL_EA_INFORMATION *v42; // [rsp+A0h] [rbp-E8h]
  __int64 v43; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-D8h] BYREF
  ULONG v45; // [rsp+BCh] [rbp-CCh] BYREF
  __int64 v46; // [rsp+C0h] [rbp-C8h] BYREF
  unsigned __int16 *v47; // [rsp+C8h] [rbp-C0h]
  PFILE_FULL_EA_INFORMATION v48; // [rsp+D0h] [rbp-B8h]
  __int64 v49; // [rsp+D8h] [rbp-B0h]
  __int64 v50; // [rsp+E0h] [rbp-A8h]
  _QWORD v51[19]; // [rsp+F0h] [rbp-98h] BYREF
  int v52; // [rsp+1A8h] [rbp+20h] BYREF

  v50 = a2;
  v47 = 0LL;
  PoolWithTag = 0LL;
  v39 = 0LL;
  v52 = 0;
  Bcb = 0LL;
  memset(v51, 0, 0x58uLL);
  v5 = *(_QWORD *)(a2 + 184);
  v49 = v5;
  v6 = NtfsDecodeFileObject(
         (__int64)StartContext,
         *(_QWORD *)(v5 + 48),
         (__int64)&v44,
         &v43,
         (__int64)&v46,
         (__int64)&v41,
         1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  v33 = v41;
  if ( !v41 || (*(_DWORD *)(v41 + 4) & 2) == 0 || (unsigned int)(v6 - 2) > 1 )
  {
    v28 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, 3221225485LL, 918176LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, (_IRP *)a2, -1073741811, v7, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 918177LL);
    return v28;
  }
  v8 = *(_QWORD *)(v41 + 80);
  if ( v8 && *(_QWORD *)(v8 + 56) )
  {
    v28 = -1073741745;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 918189LL);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_57;
    v30 = 918195LL;
LABEL_56:
    NtfsStatusTraceAndDebugInternal((__int64)StartContext, v28, v30);
LABEL_57:
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, (_IRP *)a2, v28, v7, 0);
    return v28;
  }
  if ( (*(_DWORD *)(v44 + 4) & 0x2000000) != 0 )
  {
    v28 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 918205LL);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_57;
    v30 = 918206LL;
    goto LABEL_56;
  }
  if ( (*((_DWORD *)StartContext + 2) & 1) != 0 )
  {
    *((_DWORD *)StartContext + 1) |= 0x10000u;
    v9 = v46;
    v10 = v43;
    NtfsAcquireFcbWithPaging((__int64)StartContext, v43, v46, 8);
    v11 = *(unsigned int *)(v5 + 8);
    Bcb = 0LL;
    EaBuffer = 0LL;
    if ( (*(_DWORD *)(v9 + 496) & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 918257LL);
      v31 = -1073741202;
      goto LABEL_31;
    }
    v12 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer(a2, 16);
    v42 = v12;
    if ( (_DWORD)v11 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = (_FILE_FULL_EA_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)17, v11, 0x4546744Eu);
      v39 = PoolWithTag;
      memmove(PoolWithTag, v12, v11);
      v12 = PoolWithTag;
      v42 = PoolWithTag;
    }
    v13 = IoCheckEaBufferValidity(v12, v11, &ErrorOffset);
    v31 = v13;
    if ( v13 < 0 )
    {
      *(_QWORD *)(a2 + 56) = ErrorOffset;
    }
    else
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord((_DWORD)StartContext, v10, 0LL, 0LL, 0, 0LL, 0, (__int64)v51) )
      {
        v14 = 1;
        v15 = (unsigned __int16 *)(v51[0] + *(unsigned __int16 *)(v51[0] + 20LL));
        v47 = v15;
      }
      else
      {
        v14 = 0;
        v15 = 0LL;
      }
      if ( v14 )
      {
        v38 = 0;
        v34 = *v15;
        v35 = v15[1];
        LODWORD(NumberOfBytes) = *((_DWORD *)v15 + 1);
        v16 = (const void *)NtfsMapExistingEas(StartContext, v10, &Bcb, (char *)&NumberOfBytes + 4);
        v17 = HIDWORD(NumberOfBytes);
        EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag((POOL_TYPE)17, HIDWORD(NumberOfBytes), 0x4546744Eu);
        memmove(EaBuffer, v16, v17);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v18 = EaBuffer;
        v48 = EaBuffer;
        v19 = v38;
        while ( 1 )
        {
          NextEntryOffset = v18->NextEntryOffset;
          if ( !(_DWORD)NextEntryOffset )
            break;
          v19 += NextEntryOffset;
          if ( v19 >= HIDWORD(NumberOfBytes) )
            break;
          v38 = v19;
          v18 = (PFILE_FULL_EA_INFORMATION)((char *)v18 + NextEntryOffset);
          v48 = v18;
        }
        v21 = v18->NextEntryOffset;
        v18->NextEntryOffset = 0;
        v13 = IoCheckEaBufferValidity(EaBuffer, HIDWORD(NumberOfBytes), &v45);
        v31 = v13;
        v18->NextEntryOffset = v21;
        if ( v13 < 0 )
          goto LABEL_29;
        v12 = v42;
        v10 = v43;
      }
      else
      {
        v34 = 0;
        v35 = 0;
        NumberOfBytes = 0LL;
        EaBuffer = 0LL;
      }
      v22 = (__int64)v12;
      v23 = v44;
      v13 = NtfsBuildEaList(a2 + 56, v44, (__int64)&v34, v22, *(_BYTE *)(v49 + 1) == 4, (_QWORD *)(a2 + 56), &v52);
      v31 = v13;
      if ( v13 >= 0 )
      {
        if ( (v52 & 3) != 0 && (*(_DWORD *)(v10 + 4) & 0x20100) != 0 )
        {
          v13 = -1073741401;
        }
        else
        {
          if ( (v52 & 1) == 0 || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0 )
          {
            NtfsReplaceFileEas(StartContext, v10, (__int64)&v34, v52);
            *(_QWORD *)(a2 + 56) = 0LL;
            v13 = 0;
            v31 = 0;
            if ( NtfsTelemetryGuard(0x200u) )
            {
              LOBYTE(v24) = 1;
              NtfsTelemetryEA(v23, v24);
            }
            goto LABEL_29;
          }
          v13 = -1073740676;
        }
        v31 = v13;
      }
    }
LABEL_29:
    v25 = v33;
    NtfsCleanupTransaction((__int64)StartContext, v13, 0);
    if ( v13 < 0 )
    {
LABEL_42:
      if ( EaBuffer )
        ExFreePoolWithTag(EaBuffer, 0);
      v26 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsCleanupAttributeContext(v26, v51);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        if ( v31 )
          NtfsStatusTraceAndDebugInternal((__int64)StartContext, (unsigned int)v31, 918535LL);
      }
      v28 = v31;
      LOBYTE(v27) = v50 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)StartContext, (_IRP *)a2, v31, v27, v31 >= 0);
      return v28;
    }
    _InterlockedOr((volatile signed __int32 *)(v25 + 4), 0x600000u);
LABEL_31:
    PoolWithTag = v39;
    goto LABEL_42;
  }
  return NtfsPostRequest(StartContext, a2, 1, 0);
}
