/*
 * XREFs of NtfsRepairItem @ 0x1C01EBF58
 * Callers:
 *     NtfsProcessRepairQueue @ 0x1C00486C0 (NtfsProcessRepairQueue.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C01330CC (NtfsRepairGetVolumeId.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C01B6CD8 (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsDecideCorruption @ 0x1C01B8574 (NtfsDecideCorruption.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E55DC (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01E732C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01E8F58 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01E9CFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAllocateEventLogBuffer @ 0x1C01EAADC (NtfsRepairAllocateEventLogBuffer.c)
 *     NtfsRepairCleanupChangeContext @ 0x1C01EABA8 (NtfsRepairCleanupChangeContext.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairPrepareEventLogData @ 0x1C01EDFCC (NtfsRepairPrepareEventLogData.c)
 *     NtfsRepairRedirect @ 0x1C01EE064 (NtfsRepairRedirect.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01EECF4 (NtfsRepairWriteEventWithLimit.c)
 */

void __fastcall NtfsRepairItem(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rbx
  int v5; // ebx
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // r9
  int v10; // r9d
  bool v11; // cl
  _UNICODE_STRING *p_Destination; // rbx
  __int16 v13; // cx
  const UNICODE_STRING *v14; // rax
  void *v15; // rdx
  WCHAR *v16; // r12
  unsigned int v17; // r15d
  WCHAR *PoolWithTag; // rax
  UNICODE_STRING *p_Source; // rax
  int v20; // [rsp+54h] [rbp-504h]
  unsigned int v21; // [rsp+54h] [rbp-504h]
  _BYTE v22[2]; // [rsp+58h] [rbp-500h] BYREF
  __int16 v23; // [rsp+5Ah] [rbp-4FEh]
  __int16 v24; // [rsp+5Ch] [rbp-4FCh]
  __int16 v25; // [rsp+5Eh] [rbp-4FAh]
  PVOID v26; // [rsp+60h] [rbp-4F8h]
  __int64 v27; // [rsp+68h] [rbp-4F0h]
  __int64 *v28; // [rsp+70h] [rbp-4E8h]
  __int64 v29; // [rsp+78h] [rbp-4E0h]
  int v30; // [rsp+80h] [rbp-4D8h]
  unsigned int v31; // [rsp+84h] [rbp-4D4h] BYREF
  int v32; // [rsp+88h] [rbp-4D0h] BYREF
  __int64 *v33; // [rsp+90h] [rbp-4C8h]
  _OWORD v34[7]; // [rsp+A0h] [rbp-4B8h] BYREF
  void *v35; // [rsp+110h] [rbp-448h]
  _UNICODE_STRING Destination; // [rsp+120h] [rbp-438h] BYREF
  UNICODE_STRING Source; // [rsp+130h] [rbp-428h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+148h] [rbp-410h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+150h] [rbp-408h] BYREF
  __int64 v40; // [rsp+158h] [rbp-400h]
  _BYTE v41[40]; // [rsp+170h] [rbp-3E8h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+198h] [rbp-3C0h] BYREF
  _DWORD v43[40]; // [rsp+1B0h] [rbp-3A8h] BYREF
  __int64 v44; // [rsp+250h] [rbp-308h] BYREF
  int v45; // [rsp+258h] [rbp-300h]
  int v46; // [rsp+25Ch] [rbp-2FCh]
  __int64 v47; // [rsp+290h] [rbp-2C8h]
  _BYTE v48[160]; // [rsp+480h] [rbp-D8h] BYREF

  v26 = (PVOID)a1;
  v29 = a2;
  memset(v41, 0, sizeof(v41));
  v28 = &v44;
  v33 = (__int64 *)(a2 + 96);
  v27 = *(_QWORD *)(a2 + 96);
  v23 = *(_WORD *)(v27 + 2) & 2;
  v25 = v23;
  v24 = v23;
  v4 = NtfsInitializeTopLevelIrp((__int64)v41, 0, 0);
  v20 = NtfsInitializeLocalIrpContext(0LL, (__int64)&v44);
  NtfsSetIrpContextVcb((__int64)&v44, a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v44, v4);
  v45 |= 0x10000u;
  v35 = v48;
  SystemTime.QuadPart = MEMORY[0xFFFFF78000000014];
  ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
  RtlTimeToTimeFields(&LocalTime, &TimeFields);
  v5 = v20;
  memset(v34, 0, sizeof(v34));
  memset(v48, 0, 0x98uLL);
  memset(v43, 0, 0x98uLL);
  *((_QWORD *)&v34[2] + 1) = v43;
  v40 = v27;
  v43[0] = *(unsigned __int16 *)(v27 + 24);
  *(_QWORD *)&v43[1] = *(_QWORD *)(a2 + 56);
  v43[3] = *(_DWORD *)(a2 + 152);
  if ( !WORD2(v34[3]) )
  {
    if ( !*((_QWORD *)&v34[3] + 1)
      || !WORD3(v34[3])
      || LOWORD(v34[3]) >= 0x200u && LOWORD(v34[3]) - WORD3(v34[3]) >= 512 )
    {
      WORD1(v34[3]) = 512;
    }
    v30 = 25008;
    NtfsRepairLogAddMsg(
      v34,
      25008LL,
      L"%04d%02d%02d%02d%02d%02d%03d",
      (unsigned int)TimeFields.Year,
      TimeFields.Month,
      TimeFields.Day,
      TimeFields.Hour,
      TimeFields.Minute,
      TimeFields.Second,
      TimeFields.Milliseconds,
      0);
    WORD2(v34[3]) = WORD3(v34[3]);
  }
  if ( v5 == -1073741432 )
    NtfsCheckpointForLogFileFull((__int64)&v44);
  if ( (v46 & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    v46 &= ~0x8000000u;
  }
  NtfsAcquireSharedVcb((__int64)&v44, a1, 0);
  v6 = *(_DWORD *)(a1 + 4);
  if ( (v6 & 0x8000823) != 1 )
  {
    if ( (v6 & 2) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3017495LL);
      v21 = -1073741790;
    }
    else if ( (v6 & 0x20) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 3017499LL);
      v21 = -1073741431;
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3017503LL);
      v21 = -1073741202;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)&v44, v21, 3017509LL);
    NtfsRaiseStatusInternal((__int64)&v44, v21, 0, 0, 3017509LL);
  }
  if ( (v6 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)&v44, 3221225634LL, 3017520LL);
    NtfsRaiseStatusInternal((__int64)&v44, -1073741662, 0, 0, 3017520LL);
  }
  if ( (*(_DWORD *)(a1 + 5604) & 2) == 0 )
  {
    v7 = *(_DWORD *)(a2 + 16);
    if ( (v7 & 0x800) == 0 || v23 )
    {
      *(_DWORD *)(a2 + 16) = v7 | 0x1000;
      *(_QWORD *)(a2 + 112) |= 0x80uLL;
      NtfsRepairRedirect(&v44, a2, v34, 0LL);
    }
  }
  v8 = v40;
  switch ( *(_WORD *)(v40 + 24) )
  {
    case 3:
      NtfsProcessRepairVerbBadFRS((__int64)&v44, a2, (__int64)v34);
      break;
    case 4:
      NtfsProcessRepairVerbOrphanChildFRS((__int64)&v44, a2, (__int64)v34);
      break;
    case 9:
      NtfsProcessRepairVerbInvalidSid((__int64)&v44, a2, (__int64)v34);
      break;
    case 0xD:
      NtfsProcessRepairVerbIndexEntry(&v44, a2, (__int64)v34);
      break;
    case 0xF:
      NtfsProcessRepairVerbConnect((__int64)&v44, a2, (__int64)v34);
      break;
    case 0x11:
      NtfsProcessRepairVerbFRSAllocate((__int64)&v44, a2, (__int64)v34);
      break;
    default:
      *(_QWORD *)(a2 + 112) |= 0x60uLL;
      NtfsRepairRedirect(&v44, a2, v34, 0LL);
      break;
  }
  NtfsExtendedCompleteRequestInternal((__int64)&v44, 0LL, 0, 0LL, 1);
  v43[4] = 2;
  _InterlockedAdd((_DWORD *)&xmmword_1C0083800 + 1, 1u);
  if ( (BYTE12(v34[0]) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v33,
      *(__int64 *)&v34[5],
      *((__int64 *)&v34[5] + 1),
      *(__int64 *)&v34[6],
      *((__int64 *)&v34[6] + 1));
    v10 = 1;
LABEL_58:
    v27 = 0LL;
    NtfsDecideCorruption((__int64)&v44, a1, v33, v10, 0x10000000, 0LL, 0);
    goto LABEL_59;
  }
  v11 = 0;
  if ( *(_WORD *)(v8 + 24) == 13 )
    v11 = (*(_DWORD *)(a2 + 112) & 0x4000LL) != 0;
  if ( !*(_QWORD *)(a2 + 112) && !*(_QWORD *)(a2 + 120) )
  {
    *(_QWORD *)(a2 + 112) = 2048LL;
    v11 = 1;
  }
  if ( v11 && (*(_BYTE *)(v27 + 2) & 4) != 0 )
  {
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v33,
      *(__int64 *)&v34[5],
      *((__int64 *)&v34[5] + 1),
      *(__int64 *)&v34[6],
      *((__int64 *)&v34[6] + 1));
    v10 = 12;
    goto LABEL_58;
  }
LABEL_59:
  *(_DWORD *)(a2 + 136) = 0;
  if ( (v33[1] & 1) != 0 && (*(_DWORD *)(a2 + 16) & 0x8000) == 0 )
  {
    LOBYTE(v9) = 1;
    NtfsRepairRedirect(&v44, a2, v34, v9);
  }
  p_Destination = (_UNICODE_STRING *)(a2 + 160);
  v13 = *(_WORD *)(a2 + 160);
  if ( !v13 || (*(_DWORD *)(a2 + 16) & 0x2000) == 0 )
  {
    if ( WORD4(v34[1]) )
    {
      p_Destination = (_UNICODE_STRING *)((char *)&v34[1] + 8);
    }
    else
    {
      v14 = &NtfsEmptyString;
      if ( v13 )
        v14 = (const UNICODE_STRING *)(a2 + 160);
      p_Destination = (_UNICODE_STRING *)v14;
    }
  }
  if ( WORD2(v34[3]) != WORD3(v34[3]) && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v43[4] |= 4u;
    if ( p_Destination != &NtfsEmptyString && p_Destination->Length < p_Destination->MaximumLength )
    {
      p_Destination->Buffer[(unsigned __int64)p_Destination->Length >> 1] = 0;
      NtfsRepairLogAddMsg(v34, 27293LL, L"!%I64x%ls", *(_QWORD *)&v43[1], p_Destination->Buffer);
    }
    v26 = NtfsRepairAllocateEventLogBuffer(&v31);
    NtfsRepairPrepareEventLogData((unsigned int)v34, v31, (_DWORD)v26, (unsigned int)&v32, (__int64)v43);
    v15 = &NTFS_ETW_REPAIR_SUCCESS;
    if ( (v43[4] & 2) == 0 )
      v15 = &NTFS_ETW_REPAIR_FAILED;
    NtfsRepairWriteEventWithLimit((unsigned int)&v44, (_DWORD)v15, (unsigned int)v43, (_DWORD)v26, v32);
    if ( v26 )
      ExFreePoolWithTag(v26, 0);
  }
  if ( (WORD6(v34[0]) & 0x1000) != 0
    && (*(_DWORD *)(a1 + 5604) & 8) != 0
    && ((*(_DWORD *)(a2 + 16) & 0x800) == 0 || v25)
    && (v43[4] & 2) != 0 )
  {
    v16 = 0LL;
    NtfsRepairGetVolumeId((__int64)&v44, v47, 0, (__int64)&Source, v22);
    if ( !Source.Length || p_Destination == &NtfsEmptyString )
    {
      p_Source = &Source;
      if ( !Source.Length )
        p_Source = p_Destination;
      p_Destination = p_Source;
    }
    else
    {
      v17 = Source.Length + p_Destination->Length;
      if ( v17 > 0xFFFF )
        v17 = 65534;
      PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v17, 0x4846744Eu);
      v16 = PoolWithTag;
      if ( PoolWithTag )
      {
        Destination.Buffer = PoolWithTag;
        Destination.Length = 0;
        Destination.MaximumLength = v17;
        RtlAppendUnicodeStringToString(&Destination, &Source);
        RtlAppendUnicodeStringToString(&Destination, p_Destination);
        p_Destination = &Destination;
      }
    }
    IoRaiseInformationalHardError(-2147481597, p_Destination, *(PKTHREAD *)(a2 + 144));
    if ( v22[0] )
      ExFreePoolWithTag(Source.Buffer, 0);
    if ( v16 )
      ExFreePoolWithTag(v16, 0);
  }
  ExReleaseResourceLite((PERESOURCE)(a1 + 2232));
  v45 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v44, 0LL);
  NtfsRepairCleanupChangeContext((__int64)v34);
}
