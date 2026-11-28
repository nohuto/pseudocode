/*
 * XREFs of NtfsRepairItem @ 0x1C01DA16C
 * Callers:
 *     NtfsProcessRepairQueue @ 0x1C0044CA0 (NtfsProcessRepairQueue.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B114 (NtfsInitializeLocalIrpContext.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C011E034 (NtfsRepairGetVolumeId.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C01A4158 (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsDecideCorruption @ 0x1C01A5944 (NtfsDecideCorruption.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01D37A4 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01D54F4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01D663C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01D7128 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01D7EFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAllocateEventLogBuffer @ 0x1C01D8CF0 (NtfsRepairAllocateEventLogBuffer.c)
 *     NtfsRepairCleanupChangeContext @ 0x1C01D8DBC (NtfsRepairCleanupChangeContext.c)
 *     NtfsRepairLogAddMsg @ 0x1C01DAE74 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairPrepareEventLogData @ 0x1C01DC1B0 (NtfsRepairPrepareEventLogData.c)
 *     NtfsRepairRedirect @ 0x1C01DC23C (NtfsRepairRedirect.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01DCEDC (NtfsRepairWriteEventWithLimit.c)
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
  __int64 v21; // r8
  bool v22; // [rsp+50h] [rbp-4F8h]
  int v23; // [rsp+54h] [rbp-4F4h]
  unsigned __int32 v24; // [rsp+54h] [rbp-4F4h]
  _BYTE v25[8]; // [rsp+58h] [rbp-4F0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-4E8h]
  int *v27; // [rsp+68h] [rbp-4E0h]
  __int64 v28; // [rsp+70h] [rbp-4D8h]
  int v29; // [rsp+78h] [rbp-4D0h]
  unsigned int v30; // [rsp+7Ch] [rbp-4CCh] BYREF
  int v31; // [rsp+80h] [rbp-4C8h] BYREF
  __int64 *v32; // [rsp+88h] [rbp-4C0h]
  _OWORD v33[7]; // [rsp+90h] [rbp-4B8h] BYREF
  void *v34; // [rsp+100h] [rbp-448h]
  __int64 v35; // [rsp+110h] [rbp-438h]
  _UNICODE_STRING Destination; // [rsp+118h] [rbp-430h] BYREF
  UNICODE_STRING Source; // [rsp+128h] [rbp-420h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+140h] [rbp-408h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+148h] [rbp-400h] BYREF
  _BYTE v40[40]; // [rsp+160h] [rbp-3E8h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+188h] [rbp-3C0h] BYREF
  _DWORD v42[40]; // [rsp+1A0h] [rbp-3A8h] BYREF
  int v43; // [rsp+240h] [rbp-308h] BYREF
  int v44; // [rsp+248h] [rbp-300h]
  int v45; // [rsp+24Ch] [rbp-2FCh]
  __int64 v46; // [rsp+280h] [rbp-2C8h]
  _BYTE v47[160]; // [rsp+470h] [rbp-D8h] BYREF

  v35 = a1;
  v28 = a2;
  memset(v40, 0, sizeof(v40));
  v27 = &v43;
  v32 = (__int64 *)(a2 + 96);
  v26 = *(_QWORD *)(a2 + 96);
  v22 = (*(_BYTE *)(v26 + 2) & 2) != 0;
  v4 = NtfsInitializeTopLevelIrp((__int64)v40, 0, 0);
  v23 = NtfsInitializeLocalIrpContext(0LL, &v43);
  NtfsSetIrpContextVcb((__int64)&v43, a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v43, v4);
  v44 |= 0x10000u;
  v34 = v47;
  SystemTime.QuadPart = MEMORY[0xFFFFF78000000014];
  ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
  RtlTimeToTimeFields(&LocalTime, &TimeFields);
  memset(v33, 0, sizeof(v33));
  memset(v47, 0, 0x98uLL);
  memset(v42, 0, 0x98uLL);
  *((_QWORD *)&v33[2] + 1) = v42;
  v5 = v26;
  v42[0] = *(unsigned __int16 *)(v26 + 24);
  *(_QWORD *)&v42[1] = *(_QWORD *)(a2 + 56);
  v42[3] = *(_DWORD *)(a2 + 152);
  if ( !WORD2(v33[3]) )
  {
    if ( !*((_QWORD *)&v33[3] + 1)
      || !WORD3(v33[3])
      || LOWORD(v33[3]) >= 0x200u && LOWORD(v33[3]) - WORD3(v33[3]) >= 512 )
    {
      WORD1(v33[3]) = 512;
    }
    v29 = 25008;
    NtfsRepairLogAddMsg(
      v33,
      25008LL,
      L"%04d%02d%02d%02d%02d%02d%03d",
      (unsigned int)TimeFields.Year,
      TimeFields.Month,
      TimeFields.Day,
      TimeFields.Hour,
      TimeFields.Minute,
      TimeFields.Second,
      TimeFields.Milliseconds);
    WORD2(v33[3]) = WORD3(v33[3]);
  }
  if ( v23 == -1073741432 )
    NtfsCheckpointForLogFileFull((__int64)&v43);
  if ( (v45 & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    v45 &= ~0x8000000u;
  }
  NtfsAcquireSharedVcb((__int64)&v43, a1, 0);
  v6 = *(_DWORD *)(a1 + 4);
  if ( (v6 & 0x8000823) != 1 )
  {
    if ( (v6 & 2) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 3017495LL);
      v24 = -1073741790;
    }
    else if ( (v6 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 3017499LL);
      v24 = -1073741431;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 3017503LL);
      v24 = -1073741202;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)&v43, v24, 3017509LL);
    NtfsRaiseStatusInternal((__int64)&v43, v24, 0, 0, 3017509LL);
  }
  if ( (v6 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)&v43, 0xC00000A2, 3017520LL);
    NtfsRaiseStatusInternal((__int64)&v43, -1073741662, 0, 0, 3017520LL);
  }
  if ( (*(_DWORD *)(a1 + 5668) & 2) == 0 )
  {
    v7 = *(_DWORD *)(a2 + 16);
    if ( (v7 & 0x800) == 0 || v22 )
    {
      *(_DWORD *)(a2 + 16) = v7 | 0x1000;
      *(_QWORD *)(a2 + 112) |= 0x80uLL;
      NtfsRepairRedirect(&v43, a2, v33, 0LL);
    }
  }
  switch ( *(_WORD *)(v5 + 24) )
  {
    case 3:
      NtfsProcessRepairVerbBadFRS((__int64)&v43, a2, (__int64)v33);
      break;
    case 4:
      NtfsProcessRepairVerbOrphanChildFRS((__int64)&v43, a2, (__int64)v33);
      break;
    case 9:
      NtfsProcessRepairVerbInvalidSid((__int64)&v43, a2, (__int64)v33);
      break;
    case 0xD:
      NtfsProcessRepairVerbIndexEntry((__int64)&v43, a2, (__int64)v33);
      break;
    case 0xF:
      NtfsProcessRepairVerbConnect((__int64)&v43, a2, (__int64)v33);
      break;
    case 0x11:
      NtfsProcessRepairVerbFRSAllocate((__int64)&v43, a2, (__int64)v33);
      break;
    default:
      *(_QWORD *)(a2 + 112) |= 0x60uLL;
      NtfsRepairRedirect(&v43, a2, v33, 0LL);
      break;
  }
  NtfsExtendedCompleteRequestInternal((__int64)&v43, 0LL, 0, 0LL, 1);
  v42[4] = 2;
  _InterlockedAdd((_DWORD *)&xmmword_1C007E7A0 + 1, 1u);
  if ( (BYTE12(v33[0]) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v32,
      *(__int64 *)&v33[5],
      *((__int64 *)&v33[5] + 1),
      *(__int64 *)&v33[6],
      *((__int64 *)&v33[6] + 1));
    v9 = 1;
LABEL_58:
    v26 = 0LL;
    NtfsDecideCorruption((__int64)&v43, a1, v32, v9, 0x10000000, 0LL, 0);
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
  if ( v10 && (*(_BYTE *)(v26 + 2) & 4) != 0 )
  {
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v32,
      *(__int64 *)&v33[5],
      *((__int64 *)&v33[5] + 1),
      *(__int64 *)&v33[6],
      *((__int64 *)&v33[6] + 1));
    v9 = 12;
    goto LABEL_58;
  }
LABEL_59:
  v11 = v22;
  *(_DWORD *)(a2 + 136) = 0;
  if ( (v32[1] & 1) != 0 && (*(_DWORD *)(a2 + 16) & 0x8000) == 0 )
  {
    LOBYTE(v8) = 1;
    NtfsRepairRedirect(&v43, a2, v33, v8);
  }
  p_Destination = (_UNICODE_STRING *)(a2 + 160);
  v13 = *(_WORD *)(a2 + 160);
  if ( !v13 || (*(_DWORD *)(a2 + 16) & 0x2000) == 0 )
  {
    if ( WORD4(v33[1]) )
    {
      p_Destination = (_UNICODE_STRING *)((char *)&v33[1] + 8);
    }
    else
    {
      v14 = &NtfsEmptyString;
      if ( v13 )
        v14 = (const UNICODE_STRING *)(a2 + 160);
      p_Destination = (_UNICODE_STRING *)v14;
    }
  }
  if ( WORD2(v33[3]) != WORD3(v33[3]) && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v42[4] |= 4u;
    if ( p_Destination != &NtfsEmptyString && p_Destination->Length < p_Destination->MaximumLength )
    {
      p_Destination->Buffer[(unsigned __int64)p_Destination->Length >> 1] = 0;
      NtfsRepairLogAddMsg(v33, 27293LL, L"!%I64x%ls", *(_QWORD *)&v42[1], p_Destination->Buffer);
    }
    v15 = NtfsRepairAllocateEventLogBuffer(&v30);
    NtfsRepairPrepareEventLogData((unsigned int)v33, v30, (_DWORD)v15, (unsigned int)&v31, (__int64)v42);
    v16 = &NTFS_ETW_REPAIR_SUCCESS;
    if ( (v42[4] & 2) == 0 )
      v16 = &NTFS_ETW_REPAIR_FAILED;
    NtfsRepairWriteEventWithLimit((unsigned int)&v43, (_DWORD)v16, (unsigned int)v42, (_DWORD)v15, v31);
    if ( v15 )
      ExFreePoolWithTag(v15, 0);
    v11 = v22;
  }
  if ( (WORD6(v33[0]) & 0x1000) != 0
    && (*(_DWORD *)(a1 + 5668) & 8) != 0
    && ((*(_DWORD *)(a2 + 16) & 0x800) == 0 || v11)
    && (v42[4] & 2) != 0 )
  {
    v17 = 0LL;
    NtfsRepairGetVolumeId((__int64)&v43, v46, 0, (__int64)&Source, v25);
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
    if ( v25[0] )
      ExFreePoolWithTag(Source.Buffer, 0);
    if ( v17 )
      ExFreePoolWithTag(v17, 0);
  }
  ExReleaseResourceLite((PERESOURCE)(a1 + 2232));
  v44 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v43, 0LL, v21);
  NtfsRepairCleanupChangeContext((__int64)v33);
}
