/*
 * XREFs of NtfsRepairItem @ 0x1C01BCF48
 * Callers:
 *     NtfsProcessRepairQueue @ 0x1C0042230 (NtfsProcessRepairQueue.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C011F3F0 (NtfsRepairGetVolumeId.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C01848FC (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsDecideCorruption @ 0x1C0186850 (NtfsDecideCorruption.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B5478 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B6314 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B8094 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01B928C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01B9CC8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BAAF4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAllocateEventLogBuffer @ 0x1C01BBB38 (NtfsRepairAllocateEventLogBuffer.c)
 *     NtfsRepairCleanupChangeContext @ 0x1C01BBBF8 (NtfsRepairCleanupChangeContext.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BDC38 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairPrepareEventLogData @ 0x1C01BF200 (NtfsRepairPrepareEventLogData.c)
 *     NtfsRepairRedirect @ 0x1C01BF288 (NtfsRepairRedirect.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01BFF78 (NtfsRepairWriteEventWithLimit.c)
 */

void __fastcall NtfsRepairItem(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rbx
  __int64 v5; // r12
  int v6; // ecx
  int v7; // eax
  __int64 v8; // r9
  int v9; // r9d
  bool v10; // cl
  bool v11; // r12
  _UNICODE_STRING *p_Destination; // rbx
  __int16 v13; // cx
  const UNICODE_STRING *v14; // rax
  PVOID v15; // r12
  void *v16; // rdx
  WCHAR *v17; // r12
  unsigned int v18; // r15d
  WCHAR *PoolWithTag; // rax
  UNICODE_STRING *p_Source; // rax
  bool v21; // [rsp+50h] [rbp-4F8h]
  int v22; // [rsp+54h] [rbp-4F4h]
  unsigned __int32 v23; // [rsp+54h] [rbp-4F4h]
  _BYTE v24[8]; // [rsp+58h] [rbp-4F0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-4E8h]
  __int64 *v26; // [rsp+68h] [rbp-4E0h]
  __int64 v27; // [rsp+70h] [rbp-4D8h]
  int v28; // [rsp+78h] [rbp-4D0h]
  unsigned int v29; // [rsp+7Ch] [rbp-4CCh] BYREF
  int v30; // [rsp+80h] [rbp-4C8h] BYREF
  __int64 *v31; // [rsp+88h] [rbp-4C0h]
  _OWORD v32[7]; // [rsp+90h] [rbp-4B8h] BYREF
  void *v33; // [rsp+100h] [rbp-448h]
  __int64 v34; // [rsp+110h] [rbp-438h]
  _UNICODE_STRING Destination; // [rsp+118h] [rbp-430h] BYREF
  UNICODE_STRING Source; // [rsp+128h] [rbp-420h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+140h] [rbp-408h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+148h] [rbp-400h] BYREF
  _BYTE v39[40]; // [rsp+160h] [rbp-3E8h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+188h] [rbp-3C0h] BYREF
  _DWORD v41[40]; // [rsp+1A0h] [rbp-3A8h] BYREF
  __int64 v42; // [rsp+240h] [rbp-308h] BYREF
  int v43; // [rsp+248h] [rbp-300h]
  int v44; // [rsp+24Ch] [rbp-2FCh]
  __int64 v45; // [rsp+280h] [rbp-2C8h]
  _BYTE v46[160]; // [rsp+470h] [rbp-D8h] BYREF

  v34 = a1;
  v27 = a2;
  memset(v39, 0, sizeof(v39));
  v26 = &v42;
  v31 = (__int64 *)(a2 + 96);
  v25 = *(_QWORD *)(a2 + 96);
  v21 = (*(_BYTE *)(v25 + 2) & 2) != 0;
  v4 = NtfsInitializeTopLevelIrp((__int64)v39, 0, 0);
  v22 = NtfsInitializeLocalIrpContext(0LL, (__int64)&v42);
  NtfsSetIrpContextVcb((__int64)&v42, a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v42, v4);
  v43 |= 0x10000u;
  v33 = v46;
  SystemTime.QuadPart = MEMORY[0xFFFFF78000000014];
  ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
  RtlTimeToTimeFields(&LocalTime, &TimeFields);
  memset(v32, 0, sizeof(v32));
  memset(v46, 0, 0x98uLL);
  memset(v41, 0, 0x98uLL);
  *((_QWORD *)&v32[2] + 1) = v41;
  v5 = v25;
  v41[0] = *(unsigned __int16 *)(v25 + 24);
  *(_QWORD *)&v41[1] = *(_QWORD *)(a2 + 56);
  v41[3] = *(_DWORD *)(a2 + 152);
  if ( !WORD2(v32[3]) )
  {
    if ( !*((_QWORD *)&v32[3] + 1)
      || !WORD3(v32[3])
      || LOWORD(v32[3]) >= 0x200u && LOWORD(v32[3]) - WORD3(v32[3]) >= 512 )
    {
      WORD1(v32[3]) = 512;
    }
    v28 = 25008;
    NtfsRepairLogAddMsg(
      v32,
      25008LL,
      L"%04d%02d%02d%02d%02d%02d%03d",
      (unsigned int)TimeFields.Year,
      TimeFields.Month,
      TimeFields.Day,
      TimeFields.Hour,
      TimeFields.Minute,
      TimeFields.Second,
      TimeFields.Milliseconds);
    WORD2(v32[3]) = WORD3(v32[3]);
  }
  if ( v22 == -1073741432 )
    NtfsCheckpointForLogFileFull((__int64)&v42);
  if ( (v44 & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    v44 &= ~0x8000000u;
  }
  NtfsAcquireSharedVcb((__int64)&v42, (struct _ERESOURCE *)a1, 0);
  v6 = *(_DWORD *)(a1 + 4);
  if ( (v6 & 0x8000823) != 1 )
  {
    if ( (v6 & 2) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 3017505LL);
      v23 = -1073741790;
    }
    else if ( (v6 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 3017509LL);
      v23 = -1073741431;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 3017513LL);
      v23 = -1073741202;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)&v42, v23, 3017519LL);
    NtfsRaiseStatusInternal((__int64)&v42, v23, 0, 0, 3017519LL);
  }
  if ( (v6 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)&v42, 0xC00000A2, 3017530LL);
    NtfsRaiseStatusInternal((__int64)&v42, -1073741662, 0, 0, 3017530LL);
  }
  if ( (*(_DWORD *)(a1 + 5620) & 2) == 0 )
  {
    v7 = *(_DWORD *)(a2 + 16);
    if ( (v7 & 0x800) == 0 || v21 )
    {
      *(_DWORD *)(a2 + 16) = v7 | 0x1000;
      *(_QWORD *)(a2 + 112) |= 0x80uLL;
      NtfsRepairRedirect(&v42, a2, v32, 0LL);
    }
  }
  switch ( *(_WORD *)(v5 + 24) )
  {
    case 3:
      NtfsProcessRepairVerbBadFRS((__int64)&v42, a2, (__int64)v32);
      break;
    case 4:
      NtfsProcessRepairVerbOrphanChildFRS((__int64)&v42, a2, (__int64)v32);
      break;
    case 9:
      NtfsProcessRepairVerbInvalidSid((__int64)&v42, a2, (__int64)v32);
      break;
    case 0xD:
      NtfsProcessRepairVerbIndexEntry(&v42, a2, (__int64)v32);
      break;
    case 0xF:
      NtfsProcessRepairVerbConnect((__int64)&v42, a2, (__int64)v32);
      break;
    case 0x11:
      NtfsProcessRepairVerbFRSAllocate((__int64)&v42, a2, (__int64)v32);
      break;
    default:
      *(_QWORD *)(a2 + 112) |= 0x60uLL;
      NtfsRepairRedirect(&v42, a2, v32, 0LL);
      break;
  }
  NtfsExtendedCompleteRequestInternal((__int64)&v42, 0LL, 0, 0, 1);
  v41[4] = 2;
  _InterlockedAdd((_DWORD *)&xmmword_1C0078780 + 1, 1u);
  if ( (BYTE12(v32[0]) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v31,
      *(__int64 *)&v32[5],
      *((__int64 *)&v32[5] + 1),
      *(__int64 *)&v32[6],
      *((__int64 *)&v32[6] + 1));
    v9 = 1;
LABEL_58:
    v25 = 0LL;
    NtfsDecideCorruption((__int64)&v42, a1, v31, v9, 0x10000000, 0LL, 0);
    goto LABEL_59;
  }
  v10 = 0;
  if ( *(_WORD *)(v5 + 24) == 13 )
    v10 = (*(_DWORD *)(a2 + 112) & 0x4000LL) != 0;
  if ( !*(_QWORD *)(a2 + 112) && !*(_QWORD *)(a2 + 120) )
  {
    *(_QWORD *)(a2 + 112) = 2048LL;
    v10 = 1;
  }
  if ( v10 && (*(_BYTE *)(v25 + 2) & 4) != 0 )
  {
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v31,
      *(__int64 *)&v32[5],
      *((__int64 *)&v32[5] + 1),
      *(__int64 *)&v32[6],
      *((__int64 *)&v32[6] + 1));
    v9 = 12;
    goto LABEL_58;
  }
LABEL_59:
  v11 = v21;
  *(_DWORD *)(a2 + 136) = 0;
  if ( (v31[1] & 1) != 0 && (*(_DWORD *)(a2 + 16) & 0x8000) == 0 )
  {
    LOBYTE(v8) = 1;
    NtfsRepairRedirect(&v42, a2, v32, v8);
  }
  p_Destination = (_UNICODE_STRING *)(a2 + 160);
  v13 = *(_WORD *)(a2 + 160);
  if ( !v13 || (*(_DWORD *)(a2 + 16) & 0x2000) == 0 )
  {
    if ( WORD4(v32[1]) )
    {
      p_Destination = (_UNICODE_STRING *)((char *)&v32[1] + 8);
    }
    else
    {
      v14 = &NtfsEmptyString;
      if ( v13 )
        v14 = (const UNICODE_STRING *)(a2 + 160);
      p_Destination = (_UNICODE_STRING *)v14;
    }
  }
  if ( WORD2(v32[3]) != WORD3(v32[3]) && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v41[4] |= 4u;
    if ( p_Destination != &NtfsEmptyString && p_Destination->Length < p_Destination->MaximumLength )
    {
      p_Destination->Buffer[(unsigned __int64)p_Destination->Length >> 1] = 0;
      NtfsRepairLogAddMsg(v32, 27293LL, L"!%I64x%ls", *(_QWORD *)&v41[1], p_Destination->Buffer);
    }
    v15 = NtfsRepairAllocateEventLogBuffer(&v29);
    NtfsRepairPrepareEventLogData((unsigned int)v32, v29, (_DWORD)v15, (unsigned int)&v30, (__int64)v41);
    v16 = &NTFS_ETW_REPAIR_SUCCESS;
    if ( (v41[4] & 2) == 0 )
      v16 = &NTFS_ETW_REPAIR_FAILED;
    NtfsRepairWriteEventWithLimit((unsigned int)&v42, (_DWORD)v16, (unsigned int)v41, (_DWORD)v15, v30);
    if ( v15 )
      ExFreePoolWithTag(v15, 0);
    v11 = v21;
  }
  if ( (WORD6(v32[0]) & 0x1000) != 0
    && (*(_DWORD *)(a1 + 5620) & 8) != 0
    && ((*(_DWORD *)(a2 + 16) & 0x800) == 0 || v11)
    && (v41[4] & 2) != 0 )
  {
    v17 = 0LL;
    NtfsRepairGetVolumeId((__int64)&v42, v45, 0, (__int64)&Source, v24);
    if ( !Source.Length || p_Destination == &NtfsEmptyString )
    {
      p_Source = &Source;
      if ( !Source.Length )
        p_Source = p_Destination;
      p_Destination = p_Source;
    }
    else
    {
      v18 = Source.Length + p_Destination->Length;
      if ( v18 > 0xFFFF )
        v18 = 65534;
      PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v18, 0x4846744Eu);
      v17 = PoolWithTag;
      if ( PoolWithTag )
      {
        Destination.Buffer = PoolWithTag;
        Destination.Length = 0;
        Destination.MaximumLength = v18;
        RtlAppendUnicodeStringToString(&Destination, &Source);
        RtlAppendUnicodeStringToString(&Destination, p_Destination);
        p_Destination = &Destination;
      }
    }
    IoRaiseInformationalHardError(-2147481597, p_Destination, *(PKTHREAD *)(a2 + 144));
    if ( v24[0] )
      ExFreePoolWithTag(Source.Buffer, 0);
    if ( v17 )
      ExFreePoolWithTag(v17, 0);
  }
  ExReleaseResourceLite((PERESOURCE)(a1 + 2184));
  v43 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v42, 0LL);
  NtfsRepairCleanupChangeContext((__int64)v32);
}
