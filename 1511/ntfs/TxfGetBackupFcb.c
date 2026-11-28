/*
 * XREFs of TxfGetBackupFcb @ 0x1C01C963C
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C004550C (TxfOverwriteAttribute.c)
 *     TxfChangeReparsePoint @ 0x1C01C7E8C (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C01C92FC (TxfDeleteReparsePoint.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     TxfCreateBackupFile @ 0x1C01C8BD8 (TxfCreateBackupFile.c)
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
  unsigned int i; // ecx
  __int64 v18; // rdx
  char v20; // [rsp+50h] [rbp-A8h]
  __int64 v21; // [rsp+58h] [rbp-A0h]
  UNICODE_STRING v22; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v23[12]; // [rsp+80h] [rbp-78h] BYREF

  v9 = a1;
  v20 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 296) + 48LL);
  if ( !v10 || (v11 = *(_QWORD *)(v10 + 8)) == 0 )
  {
    TxfCreateBackupFile(a1, a2, a3);
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 296) + 48LL) + 8LL);
    goto LABEL_21;
  }
  v12 = 0;
  v21 = v11;
  if ( a6 )
    v22 = *a6;
  else
    *(_DWORD *)&v22.Length = 0;
  while ( 1 )
  {
    if ( *(_QWORD *)(v11 + 200) == *(_QWORD *)(a3 + 200) )
    {
      if ( v20 )
        NtfsCleanupAttributeContext(a1, v23);
      memset(v23, 0, 0x58uLL);
      v20 = 1;
      if ( !NtfsLookupInFileRecord(v9, v11, (_DWORD *)(v11 + 8), a5, &v22, 0LL, 0, 0LL, 0, (__int64)v23)
        || !v22.Length && *(_DWORD *)v23[0] == 128 && !*(_BYTE *)(v23[0] + 8LL) && !*(_DWORD *)(v23[0] + 16LL) )
      {
        break;
      }
    }
    a1 = *(_QWORD *)(*(_QWORD *)(v11 + 296) + 48LL);
    v11 = *(_QWORD *)(a1 + 8);
    v21 = v11;
    if ( !v11 )
      goto LABEL_16;
  }
  v12 = 1;
LABEL_16:
  if ( v20 )
    NtfsCleanupAttributeContext(a1, v23);
  if ( !v12 )
  {
    TxfCreateBackupFile(v9, a2, a3);
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 296) + 48LL) + 8LL) + 296LL)
                                + 48LL)
                    + 8LL);
LABEL_21:
    v21 = v11;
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
      v11 = v21;
      while ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)v15 + 64LL)) )
      {
        NtfsReleaseFcb(v9, v21);
        ++v13;
      }
    }
    NtfsAcquirePagingResourceExclusive(v16, v11, 1u);
    for ( i = 0; i < 2; ++i )
    {
      v18 = *(_QWORD *)(v9 + 8LL * i + 40);
      if ( !v18 || v18 == v11 )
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
      v11 = v21;
    }
  }
  NtfsAcquireExclusiveFcb(v9, v11, 0LL, 0);
  return v11;
}
