/*
 * XREFs of NtfsCommonSetEa @ 0x1C0097D04
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CA8F0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0001E8C (NtfsTelemetryGuard.c)
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsPostRequest @ 0x1C001CB28 (NtfsPostRequest.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapExistingEas @ 0x1C0096628 (NtfsMapExistingEas.c)
 *     NtfsBuildEaList @ 0x1C00979D4 (NtfsBuildEaList.c)
 *     NtfsReplaceFileEas @ 0x1C009AC48 (NtfsReplaceFileEas.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsTelemetryEA @ 0x1C00DABF4 (NtfsTelemetryEA.c)
 */

__int64 __fastcall NtfsCommonSetEa(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // edx
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r15
  SIZE_T v10; // r12
  _FILE_FULL_EA_INFORMATION *v11; // rdi
  signed int v12; // edi
  char v13; // cl
  unsigned __int16 *v14; // rdx
  __int64 v15; // r12
  const void *v16; // rdi
  unsigned int v17; // ebx
  PFILE_FULL_EA_INFORMATION v18; // r12
  unsigned int v19; // ecx
  __int64 NextEntryOffset; // rax
  ULONG v21; // ebx
  PVOID v22; // rcx
  __int64 v23; // r9
  unsigned __int32 v24; // ebx
  int v26; // r8d
  NTSTATUS v27; // [rsp+50h] [rbp-118h]
  PVOID Bcb; // [rsp+58h] [rbp-110h] BYREF
  int v29; // [rsp+60h] [rbp-108h] BYREF
  unsigned __int16 v30; // [rsp+64h] [rbp-104h]
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp-100h] BYREF
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+70h] [rbp-F8h]
  unsigned int v33; // [rsp+78h] [rbp-F0h]
  PVOID P; // [rsp+80h] [rbp-E8h]
  __int64 v35; // [rsp+88h] [rbp-E0h] BYREF
  PVOID v36; // [rsp+90h] [rbp-D8h]
  __int64 v37; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-C0h]
  ULONG v40; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-B0h] BYREF
  PFILE_FULL_EA_INFORMATION v42; // [rsp+C0h] [rbp-A8h]
  _QWORD v43[19]; // [rsp+D0h] [rbp-98h] BYREF
  int v44; // [rsp+180h] [rbp+18h] BYREF
  ULONG ErrorOffset; // [rsp+188h] [rbp+20h] BYREF

  P = 0LL;
  v44 = 0;
  Bcb = 0LL;
  memset(v43, 0, 0x58uLL);
  v4 = *(_QWORD *)(a2 + 184);
  v39 = v4;
  v5 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v4 + 48), (__int64)&v35, &v38, (__int64)&v41, (__int64)&v37, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  if ( !v37 || (*(_DWORD *)(v37 + 4) & 2) == 0 || (unsigned int)(v5 - 2) > 1 )
  {
    v24 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 918176);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 918177);
    return v24;
  }
  v7 = *(_QWORD *)(v37 + 80);
  if ( v7 && *(_QWORD *)(v7 + 56) )
  {
    v24 = -1073741745;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741745, 918189);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_63;
    v26 = 918195;
LABEL_62:
    NtfsStatusTraceAndDebugInternal((__int64)a1, v24, v26);
LABEL_63:
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v24, v6, 0);
    return v24;
  }
  if ( (*(_DWORD *)(v35 + 4) & 0x2000000) != 0 )
  {
    v24 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 918205);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_63;
    v26 = 918206;
    goto LABEL_62;
  }
  if ( (a1[2] & 1) != 0 )
  {
    a1[1] |= 0x10000u;
    v8 = v41;
    v9 = v38;
    NtfsAcquireFcbWithPaging((__int64)a1, v38, v41, 0);
    v10 = *(unsigned int *)(v4 + 8);
    Bcb = 0LL;
    EaBuffer = 0LL;
    if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 918257);
      v27 = -1073741202;
      goto LABEL_48;
    }
    v11 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer(a2, 16);
    v36 = v11;
    if ( (_DWORD)v10 && *(_BYTE *)(a2 + 64) )
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)17, v10, 0x4546744Eu);
      memmove(P, v11, v10);
      v11 = (_FILE_FULL_EA_INFORMATION *)P;
      v36 = P;
    }
    v12 = IoCheckEaBufferValidity(v11, v10, &ErrorOffset);
    v27 = v12;
    if ( v12 < 0 )
    {
      *(_QWORD *)(a2 + 56) = ErrorOffset;
    }
    else
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord((_DWORD)a1, v9, 0LL, 0LL, 0, 0LL, 0, (__int64)v43) )
      {
        v13 = 1;
        v14 = (unsigned __int16 *)(v43[0] + *(unsigned __int16 *)(v43[0] + 20LL));
      }
      else
      {
        v13 = 0;
        v14 = 0LL;
      }
      if ( v13 )
      {
        v33 = 0;
        v29 = *v14;
        v30 = v14[1];
        LODWORD(NumberOfBytes) = *((_DWORD *)v14 + 1);
        v16 = (const void *)NtfsMapExistingEas((__int64)a1, v9, (__int64)&Bcb, (int)&NumberOfBytes + 4);
        v17 = HIDWORD(NumberOfBytes);
        EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag((POOL_TYPE)17, HIDWORD(NumberOfBytes), 0x4546744Eu);
        memmove(EaBuffer, v16, v17);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v18 = EaBuffer;
        v42 = EaBuffer;
        v19 = v33;
        while ( 1 )
        {
          NextEntryOffset = v18->NextEntryOffset;
          if ( !(_DWORD)NextEntryOffset )
            break;
          v19 += NextEntryOffset;
          if ( v19 >= HIDWORD(NumberOfBytes) )
            break;
          v33 = v19;
          v18 = (PFILE_FULL_EA_INFORMATION)((char *)v18 + NextEntryOffset);
          v42 = v18;
        }
        v21 = v18->NextEntryOffset;
        v18->NextEntryOffset = 0;
        v12 = IoCheckEaBufferValidity(EaBuffer, HIDWORD(NumberOfBytes), &v40);
        v27 = v12;
        v18->NextEntryOffset = v21;
        if ( v12 < 0 )
          goto LABEL_28;
      }
      else
      {
        v29 = 0;
        v30 = 0;
        NumberOfBytes = 0LL;
        EaBuffer = 0LL;
      }
      v15 = v35;
      v12 = NtfsBuildEaList(
              (__int64)&v44,
              v35,
              (__int64)&v29,
              (__int64)v36,
              *(_BYTE *)(v39 + 1) == 4,
              (_QWORD *)(a2 + 56),
              &v44);
      v27 = v12;
      if ( v12 >= 0 )
      {
        if ( (v44 & 3) != 0 && (*(_DWORD *)(v9 + 4) & 0x20100) != 0 )
        {
          v12 = -1073741401;
        }
        else
        {
          if ( (v44 & 1) == 0 || (*(_DWORD *)(v9 + 160) & 0x10000000) == 0 )
          {
            NtfsReplaceFileEas((_DWORD)a1, v9);
            ++*(_WORD *)(v9 + 34);
            if ( (*(_DWORD *)(v9 + 160) & 0x400) == 0 )
            {
              *(_WORD *)(v9 + 166) = 0;
              if ( (_DWORD)NumberOfBytes )
                *(_WORD *)(v9 + 164) = v29;
              else
                *(_WORD *)(v9 + 164) = 0;
            }
            if ( (_DWORD)NumberOfBytes )
              *(_DWORD *)(v9 + 160) |= 0x40000u;
            else
              *(_DWORD *)(v9 + 160) &= ~0x40000u;
            *(_QWORD *)(a2 + 56) = 0LL;
            v12 = 0;
            v27 = 0;
            if ( NtfsTelemetryGuard(0x200u) )
              NtfsTelemetryEA(v15, 1LL);
            goto LABEL_28;
          }
          v12 = -1073740676;
        }
        v27 = v12;
      }
    }
LABEL_28:
    NtfsCleanupTransaction((__int64)a1, v12, 0);
    if ( v12 >= 0 )
      *(_DWORD *)(v37 + 4) |= 0x600000u;
LABEL_48:
    if ( EaBuffer )
      ExFreePoolWithTag(EaBuffer, 0);
    v22 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsCleanupAttributeContext(v22, v43);
    if ( P )
      ExFreePoolWithTag(P, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v27 )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v27, 918574);
    }
    v24 = v27;
    LOBYTE(v23) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v27, v23, v27 >= 0);
    return v24;
  }
  return NtfsPostRequest(a1, a2, 1, 0);
}
