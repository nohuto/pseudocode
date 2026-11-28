/*
 * XREFs of TxfSetupTransactionContextFromCcb @ 0x1C00C84A0
 * Callers:
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsDetermineTransactionType @ 0x1C003F78C (NtfsDetermineTransactionType.c)
 *     NtfsSetReparsePointInternal @ 0x1C003FADC (NtfsSetReparsePointInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsCommonSetInformation @ 0x1C00A889C (NtfsCommonSetInformation.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B1870 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00B4360 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsGetReparsePoint @ 0x1C0108E40 (NtfsGetReparsePoint.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0112044 (NtfsCommonSetSecurityInfo.c)
 *     NtfsQueryViewIndex @ 0x1C012A34C (NtfsQueryViewIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C01D71B0 (TxfFsctlGetTransactedVersion.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfReadOnlyFileObjectCheckTransInactive @ 0x1C004E980 (TxfReadOnlyFileObjectCheckTransInactive.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfSavepointProcessing @ 0x1C01D1D20 (TxfSavepointProcessing.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01E9950 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfReferenceTransaction @ 0x1C01F2870 (TxfReferenceTransaction.c)
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C01F2ADC (TxfReferenceTxfVscbForDefaultReader.c)
 */

__int64 __fastcall TxfSetupTransactionContextFromCcb(PLARGE_INTEGER Timeout, __int64 a2, int a3, char a4, __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // r13
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r10
  int v22; // r9d
  bool v23; // zf
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned int v27; // eax
  unsigned int v28; // [rsp+88h] [rbp+10h]
  unsigned int v29; // [rsp+88h] [rbp+10h]

  v9 = *(_QWORD *)(a2 + 32);
  v10 = *(_QWORD *)(a2 + 24);
  v11 = *(_QWORD *)(v9 + 80);
  if ( (*(_DWORD *)(v9 + 8) & 2) != 0 || Timeout && (Timeout[49].HighPart & 0x80008) != 0 )
    return 0LL;
  if ( v11 && *(_QWORD *)(v11 + 8) && (*(_DWORD *)(v11 + 4) & 2) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL), 1u);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
    v16 = *(_QWORD *)(v9 + 80);
    v17 = *(_QWORD *)(v16 + 8);
    if ( v17 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 4));
      ++*(_DWORD *)(*(_QWORD *)(v9 + 80) + 36LL);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
      goto LABEL_19;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v16 + 40));
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL));
  }
  v12 = *(_DWORD *)(v9 + 4) & 0x80000000;
  if ( *(int *)(v9 + 4) >= 0 && ((v13 = *(_QWORD *)(v9 + 80)) == 0 || !*(_QWORD *)(v13 + 56))
    || *(_DWORD *)(v10 + 240) == 160 && v12 )
  {
    if ( !a3 || v12 )
    {
      v14 = *(_QWORD *)(v10 + 512);
      if ( !v14 )
        return 0LL;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 64) + 136LL), 1u);
      TxfReferenceTxfVscbForDefaultReader(*(_QWORD *)(v10 + 512), a2, v9);
LABEL_19:
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL));
      return 0LL;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 3212522LL);
    return 3221225506LL;
  }
  v18 = *(_QWORD *)(v9 + 80);
  if ( !v18 || !*(_QWORD *)(v18 + 56) || !*(_QWORD *)(*(_QWORD *)(v10 + 168) + 280LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 3212589LL);
      return 3221225506LL;
    }
    return 3221225506LL;
  }
  v19 = TxfReferenceTransaction(Timeout, 0, a4, 0, 0, (__int64)&a5);
  v20 = v19;
  v28 = v19;
  if ( v19 && !Timeout )
  {
    if ( a5 )
    {
      LOBYTE(v20) = 1;
      TxfDereferenceTransaction(&a5, v20);
      LODWORD(v20) = v28;
    }
    return (unsigned int)v20;
  }
  v21 = a5;
  if ( a5 && *(_QWORD *)(a5 + 304) != *(_QWORD *)(*(_QWORD *)(v9 + 80) + 64LL) && (*(_DWORD *)(v11 + 4) & 0x20) != 0 )
  {
    LOBYTE(v20) = 1;
    TxfDereferenceTransaction(&a5, v20);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190060, 3212650LL);
    return 3222863968LL;
  }
  if ( v19 == 29 )
  {
    TxfPostTransactionRelatedWorkItem((_DWORD)Timeout, 256, a5, 0, 1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Timeout, 0xC00000D8, 3212677LL);
    ExRaiseStatus(-1073741608);
  }
  if ( v19 == 30 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a5 + 24) + 80LL), 1u);
    if ( !a4 || (*(_DWORD *)(a5 + 436) & 1) == 0 )
    {
      LOBYTE(v22) = 1;
      TxfPostTransactionRelatedWorkItem((_DWORD)Timeout, 1024, a5, v22, 1);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Timeout, 0xC00000D8, 3212711LL);
      ExRaiseStatus(-1073741608);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a5 + 24) + 80LL));
    v20 = v28;
    v21 = a5;
  }
  if ( a4 )
  {
    v23 = (_DWORD)v20 == 0;
    if ( (int)v20 < 0 )
      goto LABEL_66;
    if ( (*(_DWORD *)(v21 + 16) & 2) != 0 )
    {
      LOBYTE(v20) = 1;
      TxfDereferenceTransaction(&a5, v20);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 3212741LL);
      goto LABEL_56;
    }
  }
  v23 = (_DWORD)v20 == 0;
  if ( (int)v20 >= 0 )
  {
    if ( (*(_DWORD *)(v11 + 4) & 0x20) != 0 && !*(_QWORD *)(v21 + 240) )
    {
      if ( TxfReadOnlyFileObjectCheckTransInactive(v21) && !a4 )
      {
        LOBYTE(v24) = 1;
        TxfDereferenceTransaction(&a5, v24);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 3212761LL);
          LODWORD(v20) = -1072103421;
          goto LABEL_74;
        }
LABEL_56:
        LODWORD(v20) = -1072103421;
LABEL_74:
        if ( (Timeout[49].HighPart & 0x100) == 0 || (_DWORD)v20 == -1072037844 )
        {
          if ( (_DWORD)v20 != -1072103419 && (unsigned int)(v20 + 1072103422) > 1 && (_DWORD)v20 != -1072103327 )
            return (unsigned int)v20;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 3212782LL);
          LODWORD(v20) = -1072103421;
        }
        _InterlockedOr((volatile signed __int32 *)(v11 + 4), 0x80u);
        return (unsigned int)v20;
      }
      v21 = a5;
      v20 = v28;
    }
    v23 = (_DWORD)v20 == 0;
  }
LABEL_66:
  if ( !v23 )
    goto LABEL_74;
  if ( a3
    && (*(_WORD *)(v9 + 104) & 0x116) == 0
    && !*(_BYTE *)(a2 + 75)
    && !*(_BYTE *)(a2 + 76)
    && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 168) + 296LL) + 24LL) != v21 )
  {
    LOBYTE(v20) = 1;
    TxfDereferenceTransaction(&a5, v20);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 3212837LL);
      return 3221225506LL;
    }
    return 3221225506LL;
  }
  v25 = *(_QWORD *)(v9 + 80);
  v26 = *(_QWORD *)(v25 + 8);
  if ( !*(_WORD *)(v26 + 304) || (*(_DWORD *)(v26 + 8) & 0x2000) == 0 || !*(_DWORD *)(v25 + 36) )
  {
    if ( Timeout )
      Timeout[45].QuadPart = v21;
    v27 = TxfSavepointProcessing(
            (_DWORD)Timeout,
            v21,
            *(_QWORD *)(v10 + 168),
            v10,
            *(_QWORD *)(v9 + 72),
            a2,
            0,
            *(_DWORD *)(*(_QWORD *)(v9 + 80) + 36LL) == 0,
            a3);
    v20 = v27;
    v29 = v27;
    if ( Timeout )
      Timeout[45].QuadPart = 0LL;
    if ( v27 )
    {
      LOBYTE(v20) = 1;
      TxfDereferenceTransaction(&a5, v20);
      return v29;
    }
    Timeout[45].QuadPart = a5;
    return (unsigned int)v20;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190023, 3212850LL);
  LOBYTE(v20) = 1;
  TxfDereferenceTransaction(&a5, v20);
  return 3222863907LL;
}
