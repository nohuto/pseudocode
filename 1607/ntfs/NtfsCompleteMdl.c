/*
 * XREFs of NtfsCompleteMdl @ 0x1C017E190
 * Callers:
 *     NtfsFsdRead @ 0x1C0009910 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00114C0 (NtfsFsdWrite.c)
 * Callees:
 *     NtfsAcquirePagingResourceShared @ 0x1C0005980 (NtfsAcquirePagingResourceShared.c)
 *     NtfsGetIoAtEof @ 0x1C000C8C8 (NtfsGetIoAtEof.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_D @ 0x1C0035F7C (WPP_SF_D.c)
 *     TxfCurrentWritableVersion @ 0x1C00460D0 (TxfCurrentWritableVersion.c)
 *     TxfLogPriorToWrite @ 0x1C004BC60 (TxfLogPriorToWrite.c)
 *     TxfMdlExceptionFilter @ 0x1C017E608 (TxfMdlExceptionFilter.c)
 *     TxfDereferenceTxfVscb @ 0x1C01CC430 (TxfDereferenceTxfVscb.c)
 *     TxfCleanupTransactionContextFromFcb @ 0x1C01E5E94 (TxfCleanupTransactionContextFromFcb.c)
 */

__int64 __fastcall NtfsCompleteMdl(__int64 a1, __int64 a2)
{
  LARGE_INTEGER *v4; // r13
  _FILE_OBJECT *QuadPart; // r15
  int v6; // r9d
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // r12
  __int64 *v10; // rax
  __int64 v11; // rdx
  signed __int64 v12; // r12
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r15
  __int64 v19; // rcx
  int v21; // [rsp+40h] [rbp-A8h]
  __int64 v22; // [rsp+58h] [rbp-90h]
  __int64 v23; // [rsp+60h] [rbp-88h]
  __int64 v24[14]; // [rsp+78h] [rbp-70h] BYREF
  char v25; // [rsp+100h] [rbp+18h] BYREF
  int v26; // [rsp+108h] [rbp+20h]

  v26 = 0;
  v4 = *(LARGE_INTEGER **)(a2 + 184);
  QuadPart = (_FILE_OBJECT *)v4[6].QuadPart;
  v23 = (__int64)QuadPart;
  v24[1] = (__int64)QuadPart;
  v6 = *(unsigned __int8 *)(a1 + 24);
  if ( v6 == 3 )
  {
    CcMdlReadComplete(QuadPart, *(PMDL *)(a2 + 8));
    goto LABEL_35;
  }
  if ( v6 != 4 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_3e9ee63e661331a9d61db10cad7912ad_Traceguids, v6);
    }
    KeBugCheckEx(0x24u, 0xAC000506C1uLL, *(unsigned __int8 *)(a1 + 24), 0LL, 0LL);
  }
  v7 = 0LL;
  v25 = 0;
  v24[2] = (__int64)v4;
  v8 = *((_QWORD *)QuadPart + 3);
  v24[3] = v8;
  v9 = v8;
  if ( *(_QWORD *)(v8 + 16) )
  {
    v10 = *(__int64 **)(a2 + 8);
    v11 = v4[3].QuadPart;
    v22 = v11;
    v24[4] = v11;
    while ( v10 )
    {
      v7 = (unsigned int)(*((_DWORD *)v10 + 10) + v7);
      v10 = (__int64 *)*v10;
    }
    v24[0] = (unsigned int)v7;
    v12 = ((unsigned int)v7 + v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    v24[5] = v12;
    v13 = v8;
    if ( !*(_BYTE *)(v8 + 444) )
    {
      NtfsAcquirePagingResourceShared(v7, v8, 1u);
      if ( !*(_BYTE *)(v8 + 444) )
        goto LABEL_17;
      NtfsReleasePagingResourcePriv(v14, v8);
      v13 = v8;
    }
    NtfsAcquirePagingResourceExclusive(v7, v13, 1u);
LABEL_17:
    v15 = *(_QWORD *)(v8 + 512);
    if ( v15 )
    {
      if ( *(_DWORD *)(v8 + 240) == 128 )
      {
        v16 = *((_QWORD *)QuadPart + 5);
        if ( v16 == *(_QWORD *)(v8 + 272) + 16LL || *(_QWORD *)(v16 + 40) )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 64) + 136LL), 1u);
          v17 = *(_QWORD *)(*(_QWORD *)(v8 + 512) + 64LL);
          if ( *(_QWORD *)(v17 + 24) )
          {
            v18 = TxfCurrentWritableVersion(*(_QWORD *)(v8 + 512), 1, 1);
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v8 + 512) + 64LL) + 136LL));
            v26 = 1;
            v21 = TxfLogPriorToWrite(a1, v23, v18, v22, v24[0], a2, 1, 0);
            if ( v18 )
              TxfDereferenceTxfVscb(v18);
            if ( v21 )
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 16) + 64LL) + 4LL) |= 0x2000u;
          }
          else
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v17 + 136));
          }
        }
      }
    }
    FsRtlAcquireHeaderMutex(v8 + 104, v8 + 144);
    if ( v12 > *(_QWORD *)(v8 + 40) )
      NtfsGetIoAtEof(a1, v8, v22, v12 - v22, 1, &v25);
    FsRtlReleaseHeaderMutex(v8 + 104, v8 + 144);
    QuadPart = (_FILE_OBJECT *)v23;
    v9 = v8;
  }
  CcMdlWriteComplete(QuadPart, v4 + 3, *(PMDL *)(a2 + 8));
  if ( *(_QWORD *)(v9 + 16) )
    NtfsReleasePagingResourcePriv(v19, v9);
  if ( v26 )
    TxfCleanupTransactionContextFromFcb(v19, v24);
LABEL_35:
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  *(_QWORD *)(a2 + 8) = 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, 1u, 1);
  return 0LL;
}
