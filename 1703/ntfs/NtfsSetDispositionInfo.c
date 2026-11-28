/*
 * XREFs of NtfsSetDispositionInfo @ 0x1C00EF450
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00FB66C (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsIsLinkDeleteable @ 0x1C00137E0 (NtfsIsLinkDeleteable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C015BD1C (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSetupTransactionForAuditing @ 0x1C01E9A0C (TxfSetupTransactionForAuditing.c)
 */

NTSTATUS __fastcall NtfsSetDispositionInfo(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v7; // r9
  __int64 v10; // rsi
  void *v11; // r13
  unsigned __int32 v12; // ebx
  __int64 v13; // r8
  NTSTATUS result; // eax
  _BYTE *v15; // rax
  int v16; // ebp
  char v17; // r12
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  char IsLinkDeleteable; // al
  __int64 v23; // rax
  int v24; // edx
  bool v25; // [rsp+50h] [rbp-48h] BYREF
  BOOLEAN GenerateOnClose; // [rsp+B0h] [rbp+18h] BYREF

  v5 = a5;
  GenerateOnClose = 0;
  v7 = *(_QWORD *)(a3 + 184);
  v10 = *(_QWORD *)(a5 + 72);
  v11 = *(void **)(v7 + 32);
  if ( !v10 && (*(_DWORD *)(a5 + 4) & 2) != 0 )
  {
    v12 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 988837LL;
LABEL_5:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  v15 = *(_BYTE **)(a3 + 24);
  if ( *(_DWORD *)(v7 + 16) == 13 )
  {
    LOBYTE(v16) = (*v15 != 0) + 4;
  }
  else
  {
    v16 = *(_DWORD *)v15;
    if ( (*(_DWORD *)v15 & 0xFFFFFFF0) != 0 )
    {
      v12 = -1073741637;
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 988868LL;
      goto LABEL_5;
    }
  }
  if ( (v16 & 2) != 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 176) + 192LL) )
    {
      v12 = -1073741156;
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 988876LL;
      goto LABEL_5;
    }
    if ( *(_QWORD *)(a1 + 360) )
    {
      v12 = -1072103423;
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 988880LL;
      goto LABEL_5;
    }
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x40) != 0 )
  {
    v12 = -1073741533;
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 988886LL;
    goto LABEL_5;
  }
  if ( (v16 & 1) == 0 )
  {
    if ( (v16 & 8) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFBFFFF);
    }
    else
    {
      if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
      {
        v24 = *(_DWORD *)(v10 + 4);
        if ( (v24 & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v10 + 208) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v10 + 40) + 4LL) & 0x20) != 0 )
        {
          *(_DWORD *)(v10 + 4) = v24 & 0xFFFFFFFE;
          _InterlockedAnd((volatile signed __int32 *)(v5 + 8), 0xFFFEFFFF);
          ++*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL);
          if ( (*(_BYTE *)(*(_QWORD *)(v10 + 208) + 65LL) & 3) != 0 )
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
  v17 = 0;
  if ( (v16 & 8) != 0 )
  {
    v18 = *(_DWORD *)(a5 + 4);
    if ( (v18 & 0x40000) == 0 )
    {
      v12 = -1073741637;
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 988915LL;
      goto LABEL_5;
    }
    if ( (v18 & 2) != 0 )
    {
      if ( (v16 & 2) != 0 )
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
    v12 = -1073741535;
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 988940LL;
    goto LABEL_5;
  }
  v19 = *(_QWORD *)(a4 + 512);
  if ( !v19 )
    goto LABEL_104;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v19 + 64) + 136LL), 1u);
  v20 = *(_QWORD *)(*(_QWORD *)(a4 + 512) + 112LL);
  if ( v20 && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v20 + 16LL), MmFlushForDelete) )
    v17 = 1;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 136LL));
  if ( !v17 )
  {
LABEL_104:
    if ( !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a4 + 272) + 16LL), MmFlushForDelete) )
      v17 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 0x100) != 0 )
  {
    v12 = -1073741535;
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 988980LL;
    goto LABEL_5;
  }
  if ( !v11 )
    goto LABEL_53;
  if ( (*(_DWORD *)(v5 + 4) & 0x8000) != 0 )
  {
    v12 = -1073741816;
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 988999LL;
    goto LABEL_5;
  }
  result = ObQueryObjectAuditingByHandle(v11, &GenerateOnClose);
  if ( result >= 0 )
  {
LABEL_53:
    if ( (*(_DWORD *)(v5 + 4) & 2) != 0 )
    {
      v21 = *(_DWORD *)(v10 + 4);
      LOBYTE(a5) = 0;
      if ( (v21 & 1) != 0
        || (*(_BYTE *)(*(_QWORD *)(v10 + 208) + 65LL) & 3) != 0
        && (*(_DWORD *)(*(_QWORD *)(v10 + 40) + 4LL) & 0x20) != 0 )
      {
        if ( (v16 & 2) != 0 )
          _InterlockedOr((volatile signed __int32 *)(v5 + 8), 0x10000u);
        else
          _InterlockedAnd((volatile signed __int32 *)(v5 + 8), 0xFFFEFFFF);
      }
      else
      {
        IsLinkDeleteable = NtfsIsLinkDeleteable(a1, *(_QWORD *)(a4 + 168), (__int64)&a5, &v25);
        if ( v17 && (v25 || (v16 & 4) != 0) )
        {
          v12 = -1073741535;
          if ( !NtfsStatusDebugFlags )
            return v12;
          v13 = 989040LL;
          goto LABEL_5;
        }
        if ( !IsLinkDeleteable )
        {
          if ( (_BYTE)a5 )
          {
            v12 = -1073741567;
            if ( !NtfsStatusDebugFlags )
              return v12;
            v13 = 989145LL;
          }
          else
          {
            v12 = -1073741535;
            if ( !NtfsStatusDebugFlags )
              return v12;
            v13 = 989149LL;
          }
          goto LABEL_5;
        }
        if ( *(_QWORD *)(a1 + 360) )
        {
          result = TxfPrepareFileForPotentialTxLinkDelete(a1);
          if ( result < 0 )
            return result;
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 136LL), 1u);
          --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 20LL);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 136LL));
        }
        --*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL);
        *(_DWORD *)(v10 + 4) |= 1u;
        if ( (v16 & 2) != 0 )
          _InterlockedOr((volatile signed __int32 *)(v5 + 8), 0x10000u);
        else
          _InterlockedAnd((volatile signed __int32 *)(v5 + 8), 0xFFFEFFFF);
        if ( (*(_BYTE *)(*(_QWORD *)(v10 + 208) + 65LL) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) |= 0x20u;
        if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 160LL) & 0x10000000) != 0 )
          FsRtlNotifyFilterChangeDirectoryLite(a4 + 704, a4 + 688, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(a4 + 184), 2u);
    }
    a2[73] = 1;
    if ( v11 && GenerateOnClose )
    {
      v23 = *(_QWORD *)(a4 + 512);
      if ( v23 && *(_QWORD *)(*(_QWORD *)(v23 + 64) + 24LL) )
      {
        TxfSetupTransactionForAuditing();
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
  return result;
}
