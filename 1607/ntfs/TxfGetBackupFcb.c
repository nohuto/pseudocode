/*
 * XREFs of TxfGetBackupFcb @ 0x1C01CCCB8
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C004711C (TxfOverwriteAttribute.c)
 *     TxfChangeReparsePoint @ 0x1C01C8BB8 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C01CB924 (TxfDeleteReparsePoint.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     TxfCreateBackupFile @ 0x1C01C9CB4 (TxfCreateBackupFile.c)
 */

__int64 __fastcall TxfGetBackupFcb(_QWORD *a1, __int64 a2, __int64 a3, int a4, unsigned int a5, _OWORD *a6)
{
  _QWORD *v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rbx
  char v12; // r14
  int v13; // edi
  char v14; // r15
  __int64 v15; // r14
  __int64 v16; // rcx
  unsigned int i; // ecx
  __int64 v18; // rdx
  size_t v20; // [rsp+40h] [rbp-B8h]
  char v21; // [rsp+50h] [rbp-A8h]
  __int64 v22; // [rsp+58h] [rbp-A0h]
  int v23[4]; // [rsp+68h] [rbp-90h] BYREF
  __int64 v24[12]; // [rsp+80h] [rbp-78h] BYREF

  v9 = a1;
  v21 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 296) + 48LL);
  if ( !v10 || (v11 = *(_QWORD *)(v10 + 8)) == 0 )
  {
    TxfCreateBackupFile(a1, a2, a3);
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 296) + 48LL) + 8LL);
    goto LABEL_21;
  }
  v12 = 0;
  v22 = v11;
  if ( a6 )
    *(_OWORD *)v23 = *a6;
  else
    v23[0] = 0;
  while ( 1 )
  {
    if ( *(_QWORD *)(v11 + 200) == *(_QWORD *)(a3 + 200) )
    {
      if ( v21 )
        NtfsCleanupAttributeContext((__int64)a1, v24);
      memset(v24, 0, 0x58uLL);
      v21 = 1;
      LODWORD(v20) = 0;
      if ( !NtfsLookupInFileRecord(
              (__int64)v9,
              v11,
              (_DWORD *)(v11 + 8),
              a5,
              (const UNICODE_STRING *)v23,
              0LL,
              0,
              0LL,
              v20,
              (__int64)v24)
        || !LOWORD(v23[0]) && *(_DWORD *)v24[0] == 128 && !*(_BYTE *)(v24[0] + 8) && !*(_DWORD *)(v24[0] + 16) )
      {
        break;
      }
    }
    a1 = *(_QWORD **)(*(_QWORD *)(v11 + 296) + 48LL);
    v11 = a1[1];
    v22 = v11;
    if ( !v11 )
      goto LABEL_16;
  }
  v12 = 1;
LABEL_16:
  if ( v21 )
    NtfsCleanupAttributeContext((__int64)a1, v24);
  if ( !v12 )
  {
    TxfCreateBackupFile(v9, a2, a3);
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 296) + 48LL) + 8LL) + 296LL)
                                + 48LL)
                    + 8LL);
LABEL_21:
    v22 = v11;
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
      v11 = v22;
      while ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)v15 + 64LL)) )
      {
        NtfsReleaseFcb((__int64)v9, v22);
        ++v13;
      }
    }
    NtfsAcquirePagingResourceExclusive(v16, v11, 1u);
    for ( i = 0; i < 2; ++i )
    {
      v18 = v9[i + 5];
      if ( !v18 || v18 == v11 )
      {
        v9[i + 5] = v11;
        break;
      }
    }
    while ( v13 )
    {
      NtfsAcquireExclusiveFcb((__int64)v9, v11, 0LL, 0);
      --v13;
    }
    if ( v14 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 24));
      v11 = v22;
    }
  }
  NtfsAcquireExclusiveFcb((__int64)v9, v11, 0LL, 0);
  return v11;
}
