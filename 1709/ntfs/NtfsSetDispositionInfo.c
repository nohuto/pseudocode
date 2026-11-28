/*
 * XREFs of NtfsSetDispositionInfo @ 0x1C0129C38
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00F2F90 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsIsLinkDeleteable @ 0x1C0022938 (NtfsIsLinkDeleteable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C016DBEC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSetupTransactionForAuditing @ 0x1C01FAAB8 (TxfSetupTransactionForAuditing.c)
 */

NTSTATUS __fastcall NtfsSetDispositionInfo(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v7; // r9
  __int64 v10; // rsi
  void *v11; // r13
  _BYTE *v12; // rax
  int v13; // ebp
  char v14; // r12
  __int64 v15; // rcx
  __int64 v16; // rcx
  NTSTATUS result; // eax
  int v18; // eax
  char IsLinkDeleteable; // al
  __int64 v20; // rcx
  int v21; // edx
  unsigned int v22; // ebx
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rdx
  bool v27; // [rsp+50h] [rbp-48h] BYREF
  BOOLEAN GenerateOnClose; // [rsp+B0h] [rbp+18h] BYREF

  v5 = a5;
  GenerateOnClose = 0;
  v7 = *(_QWORD *)(a3 + 184);
  v10 = *(_QWORD *)(a5 + 72);
  v11 = *(void **)(v7 + 32);
  if ( !v10 && (*(_DWORD *)(a5 + 4) & 2) != 0 )
  {
    v22 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v24 = 988856LL;
      goto LABEL_60;
    }
    return v22;
  }
  v12 = *(_BYTE **)(a3 + 24);
  if ( *(_DWORD *)(v7 + 16) == 13 )
  {
    LOBYTE(v13) = (*v12 != 0) + 4;
  }
  else
  {
    v13 = *(_DWORD *)v12;
    if ( (*(_DWORD *)v12 & 0xFFFFFFF0) != 0 )
    {
      v22 = -1073741637;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v22;
      v24 = 988887LL;
      goto LABEL_60;
    }
  }
  if ( (v13 & 2) != 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 176) + 192LL) )
    {
      v22 = -1073741156;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v22;
      v24 = 988895LL;
      goto LABEL_60;
    }
    if ( *(_QWORD *)(a1 + 360) )
    {
      v22 = -1072103423;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v22;
      v24 = 988899LL;
      goto LABEL_60;
    }
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x40) != 0 )
  {
    v22 = -1073741533;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v22;
    v24 = 988905LL;
    goto LABEL_60;
  }
  if ( (v13 & 1) == 0 )
  {
    if ( (v13 & 8) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFBFFFF);
    }
    else
    {
      if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
      {
        v21 = *(_DWORD *)(v10 + 4);
        if ( (v21 & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v10 + 216) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) != 0 )
        {
          *(_DWORD *)(v10 + 4) = v21 & 0xFFFFFFFE;
          _InterlockedAnd((volatile signed __int32 *)(v5 + 8), 0xFFFEFFFF);
          ++*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL);
          if ( (*(_BYTE *)(*(_QWORD *)(v10 + 216) + 65LL) & 3) != 0 )
            *(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) &= ~0x20u;
          if ( *(_QWORD *)(a1 + 360) )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 136LL), 1u);
            ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 20LL);
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 136LL));
          }
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)(a5 + 8), 0xFFFEFFFF);
        }
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFD);
      }
      a2[73] = 0;
    }
    return 0;
  }
  v14 = 0;
  if ( (v13 & 8) != 0 )
  {
    v23 = *(_DWORD *)(a5 + 4);
    if ( (v23 & 0x40000) == 0 )
    {
      v22 = -1073741637;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v22;
      v24 = 988934LL;
      goto LABEL_60;
    }
    if ( (v23 & 2) != 0 )
    {
      if ( (v13 & 2) != 0 )
        _InterlockedOr((volatile signed __int32 *)(a5 + 8), 0x20000u);
      else
        _InterlockedAnd((volatile signed __int32 *)(a5 + 8), 0xFFFDFFFF);
    }
    return 0;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 160LL) & 1) != 0
    && (*(_BYTE *)(v7 + 2) & 0x40) == 0
    && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    v22 = -1073741535;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v22;
    v24 = 988959LL;
    goto LABEL_60;
  }
  v15 = *(_QWORD *)(a4 + 512);
  if ( !v15 )
    goto LABEL_109;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 64) + 136LL), 1u);
  v20 = *(_QWORD *)(*(_QWORD *)(a4 + 512) + 112LL);
  if ( v20 && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v20 + 16LL), MmFlushForDelete) )
    v14 = 1;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 136LL));
  if ( !v14 )
  {
LABEL_109:
    if ( !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a4 + 272) + 16LL), MmFlushForDelete) )
      v14 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 0x100) != 0 )
  {
    v22 = -1073741535;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v22;
    v24 = 988999LL;
    goto LABEL_60;
  }
  if ( !v11 )
    goto LABEL_17;
  if ( (*(_DWORD *)(v5 + 4) & 0x8000) != 0 )
  {
    v22 = -1073741816;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v22;
    v24 = 989018LL;
    goto LABEL_60;
  }
  result = ObQueryObjectAuditingByHandle(v11, &GenerateOnClose);
  if ( result >= 0 )
  {
LABEL_17:
    if ( (*(_DWORD *)(v5 + 4) & 2) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a4 + 184), 2u);
      goto LABEL_29;
    }
    v18 = *(_DWORD *)(v10 + 4);
    LOBYTE(a5) = 0;
    if ( (v18 & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v10 + 216) + 65LL) & 3) != 0
      && (v16 = *(unsigned int *)(*(_QWORD *)(v10 + 48) + 4LL), (v16 & 0x20) != 0) )
    {
      if ( (v13 & 2) != 0 )
        _InterlockedOr((volatile signed __int32 *)(v5 + 8), 0x10000u);
      else
        _InterlockedAnd((volatile signed __int32 *)(v5 + 8), 0xFFFEFFFF);
LABEL_29:
      a2[73] = 1;
      if ( v11 && GenerateOnClose )
      {
        v25 = *(_QWORD *)(a4 + 512);
        if ( v25 && (v26 = *(_QWORD *)(*(_QWORD *)(v25 + 64) + 24LL)) != 0 )
        {
          TxfSetupTransactionForAuditing(v16, v26);
          SeDeleteObjectAuditAlarmWithTransaction(
            a2,
            v11,
            (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 24LL) + 256LL));
        }
        else
        {
          SeDeleteObjectAuditAlarm(a2, v11);
        }
      }
      return 0;
    }
    IsLinkDeleteable = NtfsIsLinkDeleteable(a1, *(_QWORD *)(a4 + 168), (__int64)&a5, &v27);
    if ( v14 && (v27 || (v13 & 4) != 0) )
    {
      v22 = -1073741535;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v24 = 989059LL;
        goto LABEL_60;
      }
      return v22;
    }
    if ( !IsLinkDeleteable )
    {
      if ( !(_BYTE)a5 )
      {
        v22 = -1073741535;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v22;
        v24 = 989168LL;
        goto LABEL_60;
      }
      v22 = -1073741567;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v24 = 989164LL;
LABEL_60:
        NtfsStatusTraceAndDebugInternal(0LL, v22, v24);
      }
      return v22;
    }
    if ( !*(_QWORD *)(a1 + 360) )
    {
LABEL_23:
      v16 = 0xFFFFLL;
      --*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL);
      *(_DWORD *)(v10 + 4) |= 1u;
      if ( (v13 & 2) != 0 )
        _InterlockedOr((volatile signed __int32 *)(v5 + 8), 0x10000u);
      else
        _InterlockedAnd((volatile signed __int32 *)(v5 + 8), 0xFFFEFFFF);
      if ( (*(_BYTE *)(*(_QWORD *)(v10 + 216) + 65LL) & 3) != 0 )
        *(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) |= 0x20u;
      if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 160LL) & 0x10000000) != 0 )
        FsRtlNotifyFilterChangeDirectoryLite(a4 + 712, a4 + 696, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_29;
    }
    result = TxfPrepareFileForPotentialTxLinkDelete(a1);
    if ( result >= 0 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 136LL), 1u);
      --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 20LL);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 136LL));
      goto LABEL_23;
    }
  }
  return result;
}
