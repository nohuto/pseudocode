/*
 * XREFs of TxfGetBackupFcb @ 0x1C01E68D4
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C0048B04 (TxfOverwriteAttribute.c)
 *     TxfChangeReparsePoint @ 0x1C01E4580 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C01E5CE4 (TxfDeleteReparsePoint.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     TxfCreateBackupFile @ 0x1C01E5418 (TxfCreateBackupFile.c)
 */

__int64 __fastcall TxfGetBackupFcb(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, UNICODE_STRING *a6)
{
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rbx
  char v12; // r14
  int v13; // edi
  char v14; // r15
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int i; // ecx
  __int64 v19; // rdx
  size_t v21; // [rsp+40h] [rbp-B8h]
  char v22; // [rsp+50h] [rbp-A8h]
  __int64 v23; // [rsp+58h] [rbp-A0h]
  UNICODE_STRING v24; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v25[12]; // [rsp+80h] [rbp-78h] BYREF

  v9 = a1;
  v22 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 304) + 48LL);
  if ( !v10 || (v11 = *(_QWORD *)(v10 + 8)) == 0 )
  {
    TxfCreateBackupFile(a1, a2, a3);
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 304) + 48LL) + 8LL);
    goto LABEL_21;
  }
  v12 = 0;
  v23 = v11;
  if ( a6 )
    v24 = *a6;
  else
    *(_DWORD *)&v24.Length = 0;
  while ( 1 )
  {
    if ( *(_QWORD *)(v11 + 200) == *(_QWORD *)(a3 + 200) )
    {
      if ( v22 )
        NtfsCleanupAttributeContext(a1, v25);
      memset(v25, 0, 0x58uLL);
      v22 = 1;
      LODWORD(v21) = 0;
      if ( !NtfsLookupInFileRecord(v9, v11, (_DWORD *)(v11 + 8), a5, &v24, 0LL, 0, 0LL, v21, (__int64)v25)
        || !v24.Length && *(_DWORD *)v25[0] == 128 && !*(_BYTE *)(v25[0] + 8LL) && !*(_DWORD *)(v25[0] + 16LL) )
      {
        break;
      }
    }
    a1 = *(_QWORD *)(*(_QWORD *)(v11 + 304) + 48LL);
    v11 = *(_QWORD *)(a1 + 8);
    v23 = v11;
    if ( !v11 )
      goto LABEL_16;
  }
  v12 = 1;
LABEL_16:
  if ( v22 )
    NtfsCleanupAttributeContext(a1, v25);
  if ( !v12 )
  {
    TxfCreateBackupFile(v9, a2, a3);
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 304) + 48LL) + 8LL) + 304LL)
                                + 48LL)
                    + 8LL);
LABEL_21:
    v23 = v11;
  }
  if ( a4 )
  {
    v13 = 0;
    v14 = 0;
    v15 = v11 + 96;
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 64LL)) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 24));
      v14 = 1;
      v11 = v23;
      while ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)v15 + 64LL)) )
      {
        NtfsReleaseFcb(v9, v23, v17);
        ++v13;
      }
    }
    NtfsAcquirePagingResourceExclusive(v16, v11, 1u);
    for ( i = 0; i < 2; ++i )
    {
      v19 = *(_QWORD *)(v9 + 8LL * i + 40);
      if ( !v19 || v19 == v11 )
      {
        *(_QWORD *)(v9 + 8LL * i + 40) = v11;
        break;
      }
    }
    while ( v13 )
    {
      NtfsAcquireExclusiveFcb(v9, v11, 0LL, 0);
      --v13;
    }
    if ( v14 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 24));
      v11 = v23;
    }
  }
  NtfsAcquireExclusiveFcb(v9, v11, 0LL, 0);
  return v11;
}
