/*
 * XREFs of NtfsCommonSetEa @ 0x1C01036C4
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBDA0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C0007EE0 (NtfsMapUserBuffer.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     NtfsPostRequest @ 0x1C001FA9C (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapExistingEas @ 0x1C00D5188 (NtfsMapExistingEas.c)
 *     NtfsTelemetryEA @ 0x1C00D8DA0 (NtfsTelemetryEA.c)
 *     NtfsReplaceFileEas @ 0x1C0103E18 (NtfsReplaceFileEas.c)
 *     NtfsBuildEaList @ 0x1C01042D4 (NtfsBuildEaList.c)
 */

__int64 __fastcall NtfsCommonSetEa(_DWORD *a1, __int64 a2)
{
  unsigned __int16 *v4; // r12
  __int64 v5; // rdi
  int v6; // edx
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // r15
  _FILE_FULL_EA_INFORMATION *v11; // rdi
  ULONG v12; // eax
  NTSTATUS v13; // edi
  char v14; // cl
  const void *v15; // rdi
  unsigned int v16; // ebx
  PFILE_FULL_EA_INFORMATION v17; // r12
  unsigned int v18; // ecx
  __int64 NextEntryOffset; // rax
  ULONG v20; // ebx
  __int64 v21; // r12
  __int64 v22; // rbx
  PVOID v23; // rcx
  __int64 v24; // r9
  unsigned __int32 v25; // ebx
  __int64 v27; // r8
  size_t v28; // [rsp+40h] [rbp-138h]
  signed __int32 v29; // [rsp+50h] [rbp-128h]
  PVOID Bcb; // [rsp+58h] [rbp-120h] BYREF
  __int64 v31; // [rsp+60h] [rbp-118h]
  int v32; // [rsp+68h] [rbp-110h] BYREF
  unsigned __int16 v33; // [rsp+6Ch] [rbp-10Ch]
  SIZE_T NumberOfBytes; // [rsp+70h] [rbp-108h] BYREF
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+78h] [rbp-100h]
  unsigned int v36; // [rsp+80h] [rbp-F8h]
  ULONG ErrorOffset; // [rsp+84h] [rbp-F4h] BYREF
  PVOID P; // [rsp+88h] [rbp-F0h]
  ULONG v39[2]; // [rsp+90h] [rbp-E8h] BYREF
  __int64 v40; // [rsp+98h] [rbp-E0h] BYREF
  PVOID v41; // [rsp+A0h] [rbp-D8h]
  __int64 v42; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v43; // [rsp+B8h] [rbp-C0h] BYREF
  int v44[2]; // [rsp+C0h] [rbp-B8h] BYREF
  unsigned __int16 *v45; // [rsp+C8h] [rbp-B0h]
  PFILE_FULL_EA_INFORMATION v46; // [rsp+D0h] [rbp-A8h]
  __int64 v47; // [rsp+D8h] [rbp-A0h]
  _QWORD v48[19]; // [rsp+E0h] [rbp-98h] BYREF
  ULONG EaLength; // [rsp+190h] [rbp+18h]
  int v50; // [rsp+198h] [rbp+20h] BYREF

  v4 = 0LL;
  v45 = 0LL;
  P = 0LL;
  v50 = 0;
  Bcb = 0LL;
  memset(v48, 0, 0x58uLL);
  v5 = *(_QWORD *)(a2 + 184);
  v47 = v5;
  v6 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v5 + 48), (__int64)&v42, v44, (__int64)&v43, (__int64)&v40, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  v31 = v40;
  if ( !v40 || (*(_DWORD *)(v40 + 4) & 2) == 0 || (unsigned int)(v6 - 2) > 1 )
  {
    v25 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 918176LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 918177LL);
    return v25;
  }
  v8 = *(_QWORD *)(v40 + 80);
  if ( v8 && *(_QWORD *)(v8 + 56) )
  {
    v25 = -1073741745;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 918189LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_62;
    v27 = 918195LL;
LABEL_61:
    NtfsStatusTraceAndDebugInternal((__int64)a1, v25, v27);
LABEL_62:
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v25, v7, 0);
    return v25;
  }
  if ( (*(_DWORD *)(v42 + 4) & 0x2000000) != 0 )
  {
    v25 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 918205LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_62;
    v27 = 918206LL;
    goto LABEL_61;
  }
  if ( (a1[2] & 1) != 0 )
  {
    a1[1] |= 0x10000u;
    v9 = v43;
    v10 = *(_QWORD *)v44;
    NtfsAcquireFcbWithPaging((__int64)a1, *(__int64 *)v44, v43, 8);
    EaLength = *(_DWORD *)(v5 + 8);
    Bcb = 0LL;
    EaBuffer = 0LL;
    if ( (*(_DWORD *)(v9 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 918257LL);
      v29 = -1073741202;
      goto LABEL_47;
    }
    v11 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer(a2, 16);
    v41 = v11;
    v12 = EaLength;
    if ( EaLength && *(_BYTE *)(a2 + 64) )
    {
      *(_QWORD *)v39 = EaLength;
      P = ExAllocatePoolWithTag((POOL_TYPE)17, EaLength, 0x4546744Eu);
      memmove(P, v11, EaLength);
      v11 = (_FILE_FULL_EA_INFORMATION *)P;
      v41 = P;
      v12 = EaLength;
    }
    v13 = IoCheckEaBufferValidity(v11, v12, &ErrorOffset);
    v29 = v13;
    if ( v13 < 0 )
    {
      *(_QWORD *)(a2 + 56) = ErrorOffset;
    }
    else
    {
      LODWORD(v28) = 0;
      if ( NtfsLookupInFileRecord((__int64)a1, v10, (_DWORD *)(v10 + 8), 208, 0LL, 0LL, 0, 0LL, v28, (__int64)v48) )
      {
        v14 = 1;
        v4 = (unsigned __int16 *)(v48[0] + *(unsigned __int16 *)(v48[0] + 20LL));
        v45 = v4;
      }
      else
      {
        v14 = 0;
      }
      if ( v14 )
      {
        v36 = 0;
        v32 = *v4;
        v33 = v4[1];
        LODWORD(NumberOfBytes) = *((_DWORD *)v4 + 1);
        v15 = (const void *)NtfsMapExistingEas((__int64)a1, v10, (__int64)&Bcb, (int)&NumberOfBytes + 4);
        v16 = HIDWORD(NumberOfBytes);
        EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag((POOL_TYPE)17, HIDWORD(NumberOfBytes), 0x4546744Eu);
        memmove(EaBuffer, v15, v16);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v17 = EaBuffer;
        v46 = EaBuffer;
        v18 = v36;
        while ( 1 )
        {
          NextEntryOffset = v17->NextEntryOffset;
          if ( !(_DWORD)NextEntryOffset )
            break;
          v18 += NextEntryOffset;
          if ( v18 >= HIDWORD(NumberOfBytes) )
            break;
          v36 = v18;
          v17 = (PFILE_FULL_EA_INFORMATION)((char *)v17 + NextEntryOffset);
          v46 = v17;
        }
        v20 = v17->NextEntryOffset;
        v17->NextEntryOffset = 0;
        v13 = IoCheckEaBufferValidity(EaBuffer, HIDWORD(NumberOfBytes), v39);
        v29 = v13;
        v17->NextEntryOffset = v20;
        if ( v13 < 0 )
          goto LABEL_33;
      }
      else
      {
        v32 = 0;
        v33 = 0;
        NumberOfBytes = 0LL;
        EaBuffer = 0LL;
      }
      v21 = v42;
      v13 = NtfsBuildEaList(
              (unsigned int)&v50,
              v42,
              (unsigned int)&v32,
              (_DWORD)v41,
              *(_BYTE *)(v47 + 1) == 4,
              a2 + 56,
              (__int64)&v50);
      v29 = v13;
      if ( v13 >= 0 )
      {
        if ( (v50 & 3) != 0 && (*(_DWORD *)(v10 + 4) & 0x20100) != 0 )
        {
          v13 = -1073741401;
        }
        else
        {
          if ( (v50 & 1) == 0 || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0 )
          {
            NtfsReplaceFileEas((int)a1, v10);
            ++*(_WORD *)(v10 + 34);
            if ( (*(_DWORD *)(v10 + 160) & 0x400) == 0 )
            {
              *(_WORD *)(v10 + 166) = 0;
              if ( (_DWORD)NumberOfBytes )
                *(_WORD *)(v10 + 164) = v32;
              else
                *(_WORD *)(v10 + 164) = 0;
            }
            if ( (_DWORD)NumberOfBytes )
              *(_DWORD *)(v10 + 160) |= 0x40000u;
            else
              *(_DWORD *)(v10 + 160) &= ~0x40000u;
            *(_QWORD *)(a2 + 56) = 0LL;
            v13 = 0;
            v29 = 0;
            if ( NtfsTelemetryGuard(0x200u) )
              NtfsTelemetryEA(v21, 1);
            goto LABEL_33;
          }
          v13 = -1073740676;
        }
        v29 = v13;
      }
    }
LABEL_33:
    v22 = v31;
    NtfsCleanupTransaction((__int64)a1, v13, 0);
    if ( v13 >= 0 )
      _InterlockedOr((volatile signed __int32 *)(v22 + 4), 0x600000u);
LABEL_47:
    if ( EaBuffer )
      ExFreePoolWithTag(EaBuffer, 0);
    v23 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsCleanupAttributeContext((__int64)v23, v48);
    if ( P )
      ExFreePoolWithTag(P, 0);
    if ( NtfsStatusDebugFlags )
    {
      if ( v29 )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v29, 918573LL);
    }
    v25 = v29;
    LOBYTE(v24) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v29, v24, v29 >= 0);
    return v25;
  }
  return NtfsPostRequest(a1, a2, 1, 0);
}
